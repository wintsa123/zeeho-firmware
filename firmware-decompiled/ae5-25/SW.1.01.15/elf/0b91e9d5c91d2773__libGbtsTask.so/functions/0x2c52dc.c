// 功能：实现 le_browser_connect：初始化、分配或创建对象并建立所需关联；调用 ap_is_log_enable、get_log_level、__tls_get_addr、builtin_strncpy、snprintf，使用字符串 "null"，并访问全局量 PTR_0046c7b8，根据条件分支处理。
// 名称：le_browser_connect
// 地址：0x2c52dc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void le_browser_connect(byte *param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;

  iVar2 = __stack_chk_guard;
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    if (param_1 == (byte *)0x0) {
      iVar3 = __tls_get_addr(&PTR_0046c7b8);
      builtin_strncpy((char *)(iVar3 + 0x208),"null",4);
      *(undefined1 *)(iVar3 + 0x20c) = 0;
    }
    else {
      bVar1 = *param_1;
      iVar3 = __tls_get_addr(&PTR_0046c7b8);
      snprintf((char *)(iVar3 + 0x208),0x18,"%02X%04X%02X%06X",(uint)bVar1,
               (uint)*(ushort *)(param_1 + 10),(uint)param_1[8],*(uint *)(param_1 + 4));
    }
    iVar3 = __tls_get_addr(&PTR_0046c7b8);
    __android_log_print(4,&DAT_002fd634,0x2ffb38,"le_browser_connect",iVar3 + 0x208);
  }
  if (param_1 == (byte *)0x0) {
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
      __android_log_print(6,&DAT_002fd634,"spp connect error, addr==NULL");
      uVar4 = 0;
      goto LAB_002c5348;
    }
  }
  else if ((char)DAT_004865d8 == '\0') {
    iVar3 = le_browser_get_unused_connection();
    if (iVar3 != 0xff) {
      uVar4 = *(undefined4 *)(param_1 + 4);
      uVar6 = *(undefined4 *)(param_1 + 8);
      DAT_004865d8._0_1_ = '\x01';
      iVar7 = (&leBrowserAppInstData)[iVar3];
      *(undefined4 *)(iVar7 + 0x1c) = *(undefined4 *)param_1;
      *(undefined4 *)(iVar7 + 0x20) = uVar4;
      *(undefined4 *)(iVar7 + 0x24) = uVar6;
      DAT_0047853c = (byte)iVar3;
      iVar5 = ap_is_log_enable();
      if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
        bVar1 = *param_1;
        iVar5 = __tls_get_addr(&PTR_0046c7b8);
        snprintf((char *)(iVar5 + 0x208),0x18,"%02X%04X%02X%06X",(uint)bVar1,
                 (uint)*(ushort *)(param_1 + 10),(uint)param_1[8],*(uint *)(param_1 + 4));
        __android_log_print(4,&DAT_002fd634,"le browser start connecting, connection:%d %s",iVar3,
                            (char *)(iVar5 + 0x208));
      }
      uVar4 = 1;
      CsrBtLeBrowserAppStartConnecting(iVar7);
      goto LAB_002c5348;
    }
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
      __android_log_print(6,&DAT_002fd634,0x2ffaac,"le_browser_connect");
      uVar4 = 0;
      goto LAB_002c5348;
    }
  }
  else {
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
      iVar3 = (&leBrowserAppInstData)[DAT_0047853c];
      if (iVar3 == -0x1c) {
        iVar3 = __tls_get_addr(&PTR_0046c7b8);
        builtin_strncpy((char *)(iVar3 + 0x208),"null",4);
        *(undefined1 *)(iVar3 + 0x20c) = 0;
      }
      else {
        bVar1 = *(byte *)(iVar3 + 0x1c);
        iVar5 = __tls_get_addr(&PTR_0046c7b8);
        snprintf((char *)(iVar5 + 0x208),0x18,"%02X%04X%02X%06X",(uint)bVar1,
                 (uint)*(ushort *)(iVar3 + 0x26),(uint)*(byte *)(iVar3 + 0x24),
                 *(uint *)(iVar3 + 0x20));
      }
      uVar4 = 0;
      iVar3 = __tls_get_addr(&PTR_0046c7b8);
      __android_log_print(6,&DAT_002fd634,"le browser connect error, connecting %s",iVar3 + 0x208);
      goto LAB_002c5348;
    }
  }
  uVar4 = 0;
LAB_002c5348:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}
