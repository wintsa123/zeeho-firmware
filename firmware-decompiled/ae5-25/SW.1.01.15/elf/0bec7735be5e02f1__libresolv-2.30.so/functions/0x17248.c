// 功能：功能未能确认；可见对 sprintf、strcpy 的调用。
// 名称：FUN_00017248
// 地址：0x17248
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00017248(undefined4 param_1,undefined4 param_2,int *param_3,uint *param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  char acStack_4c [56];

  iVar1 = sprintf(acStack_4c,"%d%c",param_1,param_2);
  if (*param_4 < iVar1 + 1U) {
    uVar2 = 0xffffffff;
  }
  else {
    strcpy((char *)*param_3,acStack_4c);
    uVar3 = *param_4;
    uVar2 = 0;
    *param_3 = *param_3 + iVar1;
    *param_4 = uVar3 - iVar1;
  }
  return uVar2;
}
