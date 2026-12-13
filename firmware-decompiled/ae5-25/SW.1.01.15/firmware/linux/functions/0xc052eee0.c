// 功能：功能未能确认；可见对 kfree、disableIRQinterrupts 的调用。
// 名称：free_bitmap
// 地址：0xc052eee0
// 组件：Linux
// 反编译器：Ghidra 12.2

void free_bitmap(int param_1,undefined4 param_2)

{
  char in_NG;
  char in_ZR;
  char in_CY;
  char in_OV;
  byte in_Q;

  if (*(int *)(param_1 + 0x18) != 0) {
    kfree();
    return;
  }
  disableIRQinterrupts();
  if (*(int *)(param_1 + 0x18) == 0) {
    *(undefined4 *)(param_1 + 0x18) = param_2;
    param_2 = 0;
  }
  kfree(param_2,(uint)(byte)(in_NG << 4 | in_ZR << 3 | in_CY << 2 | in_OV << 1 | in_Q) << 0x1b);
  return;
}
