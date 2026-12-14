// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果，反编译提示：通过 *param_1 + 8 处的函数指针间接调用。
// 名称：FUN_00052598
// 地址：0x52598
// 组件：gocsdk
// 反编译器：Ghidra 12.2

int FUN_00052598(int *param_1,int param_2)

{
  int iVar1;

  if ((param_2 == 0) || (*(char *)((int)param_1 + 0x11) != '\0')) {
    *(char *)((int)param_1 + 0x11) = (char)param_2;
    return 0;
  }
  *(undefined1 *)((int)param_1 + 0x11) = 1;
  iVar1 = (**(code **)(*param_1 + 8))();
  if (iVar1 != 0) {
    *(undefined1 *)((int)param_1 + 0x11) = 0;
  }
  return iVar1;
}
