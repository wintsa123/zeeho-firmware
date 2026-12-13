// 功能：功能未能确认；可见函数指针操作。
// 名称：move_backward<int*,int*>
// 地址：0x4158c68e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int* std::move_backward<int*, int*>(int*, int*, int*) */

int * std::move_backward<int*,int*>(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;

  piVar1 = (int *)(*(code *)&LAB_414d0090)(param_1);
  return piVar1;
}
