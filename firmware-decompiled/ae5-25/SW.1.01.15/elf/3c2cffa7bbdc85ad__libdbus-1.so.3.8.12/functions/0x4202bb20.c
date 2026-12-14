// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_4202bb20
// 地址：0x4202bb20
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_4202bb20(int *param_1,int param_2)

{
  int iVar1;

  iVar1 = param_1[2];
  if ((*(code **)(*param_1 + 0x3c) != (code *)0x0) && (*(int *)(iVar1 + 8) != param_2)) {
    (**(code **)(*param_1 + 0x3c))();
    iVar1 = param_1[2];
  }
  *(int *)(iVar1 + 8) = param_2;
  return;
}
