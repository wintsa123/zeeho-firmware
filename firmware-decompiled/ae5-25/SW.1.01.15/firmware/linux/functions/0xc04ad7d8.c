// 功能：功能未能确认；可见对 splice_from_pipe、CARRY4 的调用。
// 名称：default_file_splice_write
// 地址：0xc04ad7d8
// 组件：Linux
// 反编译器：Ghidra 12.2

void default_file_splice_write(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;

  uVar1 = splice_from_pipe();
  if (0 < (int)uVar1) {
    uVar2 = *param_3;
    *param_3 = uVar2 + uVar1;
    param_3[1] = param_3[1] + ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar2,uVar1);
  }
  return;
}
