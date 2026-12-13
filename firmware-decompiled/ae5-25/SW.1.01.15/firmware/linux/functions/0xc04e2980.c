// 功能：功能未能确认；可见对 fuse_allow_current_process_part_0 的调用。
// 名称：fuse_allow_current_process
// 地址：0xc04e2980
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fuse_allow_current_process(int param_1)

{
  undefined4 uVar1;

  if ((int)((uint)*(byte *)(param_1 + 0xb4) << 0x1c) < 0) {
    return 1;
  }
  uVar1 = fuse_allow_current_process_part_0();
  return uVar1;
}
