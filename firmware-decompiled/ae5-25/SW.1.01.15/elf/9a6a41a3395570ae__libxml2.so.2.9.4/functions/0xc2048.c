// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_000c2048
// 地址：0xc2048
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_000c2048(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0xc);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 4) != 0x11)) {
    if (*(int *)(iVar1 + 4) != 0xe) {
      return iVar1;
    }
    param_1 = iVar1;
  }
  while (iVar1 = *(int *)(param_1 + 0x18), iVar1 != 0) {
    param_1 = iVar1;
    if (*(int *)(iVar1 + 4) != 0x11 && *(int *)(iVar1 + 4) != 0xe) {
      return iVar1;
    }
  }
  while( true ) {
    param_1 = *(int *)(param_1 + 0x14);
    if (param_1 == 0) {
      return 0;
    }
    if (*(int *)(param_1 + 4) == 9) break;
    if (*(int *)(param_1 + 0x18) != 0) {
      return *(int *)(param_1 + 0x18);
    }
  }
  return 0;
}
