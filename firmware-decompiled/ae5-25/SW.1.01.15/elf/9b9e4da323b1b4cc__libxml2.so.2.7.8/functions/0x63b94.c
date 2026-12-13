// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：FUN_00063b94
// 地址：0x63b94
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_00063b94(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  if (param_1 != 0) {
    iVar1 = *(int *)(param_1 + 0xc);
    iVar2 = 0;
    while (((iVar2 <= param_2 && (iVar1 != 0)) &&
           ((((*(uint *)(iVar1 + 4) & 0xfffffff7) != 1 && (*(uint *)(iVar1 + 4) != 0xd)) ||
            (iVar2 = iVar2 + 1, param_2 != iVar2))))) {
      iVar1 = *(int *)(iVar1 + 0x18);
    }
  }
  return;
}
