// 功能：实现 mapc_connect：初始化、分配或创建对象并建立所需关联；调用 ap_is_log_enable、get_log_level、__tls_get_addr、builtin_strncpy、snprintf，使用字符串 "null"，并访问全局量 PTR_0046c7b8，根据条件分支处理。
// 名称：mapc_connect
// 地址：0xf7e34
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void mapc_connect(uint *param_1)

{
  int *piVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;

  iVar3 = __stack_chk_guard;
  iVar4 = ap_is_log_enable();
  if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
    if (param_1 == (uint *)0x0) {
      iVar4 = __tls_get_addr(&PTR_0046c7b8);
      builtin_strncpy((char *)(iVar4 + 0x14),"null",4);
      *(undefined1 *)(iVar4 + 0x18) = 0;
    }
    else {
      uVar2 = *(ushort *)((int)param_1 + 6);
      iVar4 = __tls_get_addr(&PTR_0046c7b8);
      snprintf((char *)(iVar4 + 0x14),0x14,"%04X%02X%06X",(uint)uVar2,(uint)(byte)param_1[1],
               *param_1);
    }
    iVar4 = __tls_get_addr(&PTR_0046c7b8);
    __android_log_print(4,&DAT_002fd634,"%s addr:%s",0x2ff670,iVar4 + 0x14);
  }
  if (param_1 == (uint *)0x0) {
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
      __android_log_print(6,&DAT_002fd634,"%s addr==NULL",0x2ff670);
      uVar7 = 0;
      goto LAB_000f7eae;
    }
  }
  else if (DAT_0047a7a8 == '\0') {
    iVar5 = mapc_get_unused_connection();
    iVar4 = mapcAppInstData;
    if (iVar5 != 0xff) {
      uVar7 = 1;
      DAT_0047a7b4 = (undefined1)iVar5;
      DAT_0047a7a8 = '\x01';
      piVar1 = (int *)(mapcAppInstData + 0xc);
      *(undefined1 *)(mapcAppInstData + 10) = DAT_0047a7b4;
      uVar6 = param_1[1];
      iVar5 = iVar5 * 0x1484 + *piVar1;
      *(uint *)(iVar5 + 0xc) = *param_1;
      *(uint *)(iVar5 + 0x10) = uVar6;
      DAT_0047a7ac = *param_1;
      _DAT_0047a7b0 = param_1[1];
      startMapcConnecting(iVar4,iVar5);
      goto LAB_000f7eae;
    }
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
      __android_log_print(6,&DAT_002fd634,0x2ffaac,0x2ff670);
      uVar7 = 0;
      goto LAB_000f7eae;
    }
  }
  else {
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
      uVar7 = 0;
      uVar2 = *(ushort *)((int)param_1 + 6);
      iVar4 = __tls_get_addr(&PTR_0046c7b8);
      snprintf((char *)(iVar4 + 0x14),0x14,"%04X%02X%06X",(uint)uVar2,(uint)(byte)param_1[1],
               *param_1);
      __android_log_print(6,&DAT_002fd634,0x2ffa8c,0x2ff670,(char *)(iVar4 + 0x14));
      goto LAB_000f7eae;
    }
  }
  uVar7 = 0;
LAB_000f7eae:
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar7);
  }
  return;
}
