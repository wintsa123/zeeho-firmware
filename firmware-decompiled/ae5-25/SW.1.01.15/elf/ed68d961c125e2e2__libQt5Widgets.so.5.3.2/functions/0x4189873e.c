// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4189868a、FUN_418986cc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4189873e
// 地址：0x4189873e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4189873e(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_4189868a();
  if (iVar1 != 0) {
    iVar2 = FUN_418986cc(param_1);
    if ((*(int *)(param_1 + 0x18) == -1) || (*(int *)(param_1 + 0x18) != iVar2)) {
      *(int *)(param_1 + 0x18) = iVar2;
      return iVar1;
    }
  }
  return 0;
}
