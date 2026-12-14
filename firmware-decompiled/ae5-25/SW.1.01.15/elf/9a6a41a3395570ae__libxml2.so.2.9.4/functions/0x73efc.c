// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xfffffff7。
// 名称：FUN_00073efc
// 地址：0x73efc
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_00073efc(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = *(int *)(param_1 + 0xc);
  if ((param_2 < 0) || (iVar1 == 0)) {
    return;
  }
  iVar2 = 0;
  do {
    if ((*(uint *)(iVar1 + 4) == 0xd || (*(uint *)(iVar1 + 4) & 0xfffffff7) == 1) &&
       (iVar2 = iVar2 + 1, iVar2 == param_2)) {
      return;
    }
    iVar1 = *(int *)(iVar1 + 0x18);
    if (param_2 < iVar2) {
      return;
    }
  } while (iVar1 != 0);
  return;
}
