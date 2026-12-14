// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_4193bd78
// 地址：0x4193bd78
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4193bd78(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = 0;
  do {
    if (*(int *)(param_1 + 0xc) < *param_2) {
      iVar2 = *(int *)(param_1 + 8);
    }
    else {
      iVar2 = *(int *)(param_1 + 4);
      iVar1 = param_1;
    }
    param_1 = iVar2;
  } while (iVar2 != 0);
  return iVar1;
}
