// 功能：静态初始化表填充：把一组布局/样式常量（含 0x1901000b、0x1902000c、0x18、0x1e000a、坐标与尺寸字段等）和若干未知/跳转标签指针写入 param_1 的固定偏移，并在 param_2 写入数量 6。
// 名称：FUN_0012a9a0
// 地址：0x12a9a0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_0012a9a0(int param_1,undefined4 *param_2)

{
  *param_2 = 6;
  *(undefined4 *)(param_1 + 0x140) = 0x1901000b;
  *(undefined4 *)(param_1 + 0x284) = 0x1902000c;
  *(undefined4 *)(param_1 + 0x138) = 0x18;
  *(undefined4 *)(param_1 + 0x13c) = 0x1e000a;
  *(undefined4 *)(param_1 + 0x27c) = 0x36;
  *(undefined **)(param_1 + 0x280) = &DAT_00190014;
  *(undefined4 *)(param_1 + 0x3c0) = 0x54;
  *(undefined1 **)(param_1 + 0x3c4) = &LAB_000f0018_1;
  *(undefined4 *)(param_1 + 0x508) = 0x1e000a;
  *(undefined **)(param_1 + 0x64c) = &DAT_00190014;
  *(undefined1 **)(param_1 + 0x790) = &LAB_000f0018_1;
  *(undefined1 *)(param_1 + 0x134) = 0xc;
  *(undefined2 *)(param_1 + 0x136) = 0x4f;
  *(undefined1 *)(param_1 + 0x278) = 0x16;
  *(undefined2 *)(param_1 + 0x27a) = 0x59;
  *(undefined1 *)(param_1 + 0x3bc) = 0x20;
  *(undefined2 *)(param_1 + 0x3be) = 0x6d;
  *(undefined4 *)(param_1 + 0x3c8) = 0x1903000d;
  *(undefined1 *)(param_1 + 0x500) = 0xc;
  *(undefined2 *)(param_1 + 0x502) = 0x4f;
  *(undefined4 *)(param_1 + 0x504) = 0x18;
  *(undefined4 *)(param_1 + 0x50c) = 0x1904000b;
  *(undefined1 *)(param_1 + 0x644) = 0x16;
  *(undefined2 *)(param_1 + 0x646) = 0x59;
  *(undefined4 *)(param_1 + 0x648) = 0x36;
  *(undefined4 *)(param_1 + 0x650) = 0x1905000c;
  *(undefined1 *)(param_1 + 0x788) = 0x20;
  *(undefined2 *)(param_1 + 0x78a) = 0x6d;
  *(undefined4 *)(param_1 + 0x78c) = 0x54;
  *(undefined4 *)(param_1 + 0x794) = 0x1906000d;
  return;
}
