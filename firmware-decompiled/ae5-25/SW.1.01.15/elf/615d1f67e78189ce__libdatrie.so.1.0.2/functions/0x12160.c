// 功能：功能未能确认；可见将 param_3 写入 iVar1 偏移 4 处的操作。
// 名称：thunk_FUN_00010f90
// 地址：0x12160
// 组件：libdatrie.so.1.0.2
// 反编译器：Ghidra 12.2

void thunk_FUN_00010f90(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = param_2;
  if (param_2 < *param_1) {
    iVar1 = param_1[1] + param_2 * 8;
  }
  if (param_2 < *param_1) {
    *(undefined4 *)(iVar1 + 4) = param_3;
  }
  return;
}
