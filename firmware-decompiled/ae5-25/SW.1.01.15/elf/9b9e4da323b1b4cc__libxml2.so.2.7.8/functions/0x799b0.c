// 功能：功能未能确认；可见对 xmlStrdup、xmlStrcat 的调用。
// 名称：FUN_000799b0
// 地址：0x799b0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_000799b0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = xmlStrdup("Internal error: ");
  uVar1 = xmlStrcat(uVar1,param_2);
  uVar1 = xmlStrcat(uVar1,&DAT_000a9f7e);
  uVar1 = xmlStrcat(uVar1,param_3);
  iVar2 = xmlStrcat(uVar1,".\n");
  if (*param_1 == 2) {
    uVar1 = 0x71a;
  }
  else {
    if (*param_1 != 1) goto LAB_00079a00;
    uVar1 = 0xbfd;
  }
  FUN_000795e8(param_1,uVar1,0,iVar2,param_4,0);
LAB_00079a00:
  if (iVar2 == 0) {
    return;
  }
  (*xmlFree)(iVar2);
  return;
}
