// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b93a66
// 地址：0x41b93a66
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b93a66(float *param_1)

{
  float fVar1;
  float fVar2;

  fVar2 = *param_1;
  while( true ) {
    fVar1 = param_1[-1];
    if (fVar1 <= fVar2) break;
    *param_1 = fVar1;
    param_1 = param_1 + -1;
  }
  *param_1 = fVar2;
  return;
}
