// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。
// 名称：FUN_0006cebc
// 地址：0x6cebc
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 FUN_0006cebc(int param_1,int *param_2)

{
  int iVar1;

  iVar1 = *param_2;
  if (((iVar1 < 0) || (*(int *)(param_1 + 0xc) <= iVar1)) ||
     ((*(char *)(param_1 + 4) == '\0' && (*(int *)(param_1 + 8) <= iVar1)))) {
    return 0xffffffff;
  }
  iVar1 = (*(int *)(param_1 + 8) + -1) - iVar1;
  *param_2 = iVar1;
  if (iVar1 < 0) {
    *param_2 = iVar1 + *(int *)(param_1 + 0xc);
    return 0;
  }
  return 0;
}
