// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_00063b70
// 地址：0x63b70
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_00063b70(int param_1)

{
  int iVar1;
  int iVar2;

  if (param_1 == 0) {
    return -1;
  }
  iVar1 = 0;
  for (iVar2 = *(int *)(param_1 + 0xc); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x18)) {
    if (((*(uint *)(iVar2 + 4) & 0xfffffff7) == 1) || (*(uint *)(iVar2 + 4) == 0xd)) {
      iVar1 = iVar1 + 1;
    }
  }
  return iVar1;
}
