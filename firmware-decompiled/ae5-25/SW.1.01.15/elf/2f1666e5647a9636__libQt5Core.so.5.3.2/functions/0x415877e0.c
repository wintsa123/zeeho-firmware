// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x7fffffff、0x80000000。
// 名称：FUN_415877e0
// 地址：0x415877e0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415877e0(undefined4 param_1,int *param_2,int *param_3,int *param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = *param_3;
  iVar2 = 0;
  *param_4 = 0x7fffffff;
  *param_5 = -0x80000000;
  while (iVar2 < *(int *)(iVar3 + 4)) {
    iVar1 = iVar2 * 4;
    iVar2 = iVar2 + 1;
    iVar1 = *(int *)(*param_2 + *(int *)(iVar3 + iVar1 + *(int *)(iVar3 + 0xc)) * 4 +
                    *(int *)(*param_2 + 0xc));
    if (iVar1 < *param_4) {
      *param_4 = iVar1;
    }
    if (*param_5 < iVar1) {
      *param_5 = iVar1;
    }
  }
  return;
}
