// 功能：功能未能确认；可见对 blk_flush_plug_list 的调用。
// 名称：blk_finish_plug
// 地址：0xc051c618
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_finish_plug(int param_1)

{
  undefined1 auStack_88 [128];

  if (*(int *)(*(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 0xc) + 0x39c) == param_1) {
    blk_flush_plug_list(param_1,0);
    *(undefined4 *)(*(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 0xc) + 0x39c) = 0;
    return;
  }
  return;
}
