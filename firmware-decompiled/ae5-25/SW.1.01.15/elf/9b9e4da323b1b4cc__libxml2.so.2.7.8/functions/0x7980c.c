// 功能：功能未能确认；可见对 xmlStrcat 的调用。
// 名称：FUN_0007980c
// 地址：0x7980c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_0007980c(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int local_28;
  int local_24 [2];

  local_28 = 0;
  local_24[0] = 0;
  FUN_000764dc(&local_28,param_1);
  iVar1 = xmlStrcat(local_28,"The attribute \'%s\' is not allowed.\n");
  uVar2 = 0;
  local_28 = iVar1;
  if (param_3 != 0) {
    uVar2 = FUN_00076268(local_24,*(undefined4 *)(param_3 + 0x10),*(undefined4 *)(param_3 + 0xc));
  }
  FUN_000795e8(param_1,param_2,0,iVar1,uVar2,0);
  if (local_24[0] != 0) {
    (*xmlFree)();
    local_24[0] = 0;
  }
  if (local_28 != 0) {
    (*xmlFree)();
  }
  return;
}
