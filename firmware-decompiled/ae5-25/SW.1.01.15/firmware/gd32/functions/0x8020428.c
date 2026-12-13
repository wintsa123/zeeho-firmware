// 功能：功能未能确认；可见填充内存；检查 param_1 == (int *)0x0。
// 名称：FUN_08020428
// 地址：0x8020428
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08020428(int *param_1,int param_2,undefined2 param_3)

{
  if (param_1 == (int *)0x0) {
    return;
  }
  if (param_2 != 0) {
    *param_1 = param_2;
    *(undefined2 *)(param_1 + 1) = 0;
    *(undefined2 *)((int)param_1 + 6) = 0;
    *(undefined2 *)(param_1 + 2) = param_3;
    FUN_080202a2(param_2);
    *(undefined1 *)((int)param_1 + 10) = 1;
  }
  return;
}
