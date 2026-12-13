// 功能：功能未能确认。
// 名称：nativeSize
// 地址：0x3a7f0
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* DisplayControl::nativeSize() const */

void DisplayControl::nativeSize(void)

{
  undefined4 *in_r0;
  int in_r1;
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(*(int *)(in_r1 + 8) + 0x38);
  *in_r0 = *(undefined4 *)(*(int *)(in_r1 + 8) + 0x34);
  in_r0[1] = uVar1;
  return;
}
