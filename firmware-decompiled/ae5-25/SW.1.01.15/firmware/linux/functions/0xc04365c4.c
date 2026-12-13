// 功能：功能未能确认。
// 名称：task_cputime
// 地址：0xc04365c4
// 组件：Linux
// 反编译器：Ghidra 12.2

void task_cputime(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;

  if (param_2 != (undefined4 *)0x0) {
    uVar1 = *(undefined4 *)(param_1 + 0x264);
    *param_2 = *(undefined4 *)(param_1 + 0x260);
    param_2[1] = uVar1;
  }
  if (param_3 != (undefined4 *)0x0) {
    uVar1 = *(undefined4 *)(param_1 + 0x26c);
    *param_3 = *(undefined4 *)(param_1 + 0x268);
    param_3[1] = uVar1;
  }
  return;
}
