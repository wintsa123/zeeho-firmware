// 功能：实现 le_advertise_start：初始化、分配或创建对象并建立所需关联；调用 ap_is_log_enable、get_log_level、__android_log_print、ap_send_le_adver_status、memset，使用字符串 "%s gattId:%x,connection:%d,advflag:%d,advLeng…"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：le_advertise_start
// 地址：0x2c5d9c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void le_advertise_start(int param_1,undefined4 param_2,void *param_3,size_t param_4,void *param_5,
                       byte param_6)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint __n;

  iVar1 = __stack_chk_guard;
  __n = (uint)param_6;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,
                        "%s gattId:%x,connection:%d,advflag:%d,advLength:%d,rsplen:%d",
                        "le_advertise_start",
                        *(undefined4 *)((&leBrowserAppInstData)[param_1] + 0x14),param_1,param_2,
                        param_4,__n);
  }
  if (leBrowserAppInstCount <= param_1) {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,&DAT_002fd634,"%s connection:%d ,%d,error","le_advertise_start",param_1,
                          leBrowserAppInstCount);
    }
    ap_send_le_adver_status(0,0,0,0,0,1);
    uVar3 = 0;
    goto LAB_002c5e2e;
  }
  iVar2 = (&leBrowserAppInstData)[param_1];
  if (param_4 == 0 || param_3 == (void *)0x0) {
    if (__n != 0 && param_5 != (void *)0x0) {
LAB_002c5ec2:
      memset((void *)(iVar2 + 0x7d),0,0x20);
      memcpy((void *)(iVar2 + 0x7d),param_5,__n);
      *(byte *)(iVar2 + 0x9d) = param_6;
    }
  }
  else {
    memset((void *)(iVar2 + 0x5c),0,0x20);
    memcpy((void *)(iVar2 + 0x5c),param_3,param_4);
    *(char *)(iVar2 + 0x7c) = (char)param_4;
    if (__n != 0 && param_5 != (void *)0x0) goto LAB_002c5ec2;
  }
  *(undefined1 *)(iVar2 + 0xa4) = 1;
  uVar3 = CsrBtGattAdvertiseReq_struct
                    (*(undefined4 *)(iVar2 + 0x14),1,param_2,param_4,param_3,__n,param_5);
  CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar3);
  ap_send_le_adver_status(*(undefined1 *)(iVar2 + 0x14),0,0,*(undefined1 *)(iVar2 + 0x14),0,0);
  uVar3 = 1;
LAB_002c5e2e:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
