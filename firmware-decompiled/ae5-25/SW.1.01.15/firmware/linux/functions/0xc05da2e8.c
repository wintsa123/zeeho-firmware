// 功能：设置 gether 的 Gadget 指针：保存 gadget 到私有结构偏移 0x488，并记录 gadget->dev 指针到偏移 0x2c8。
// 名称：gether_set_gadget
// 地址：0xc05da2e8
// 组件：Linux
// 反编译器：Ghidra 12.2

void gether_set_gadget(int param_1,int param_2)

{
  *(int *)(param_1 + 0x488) = param_2;
  *(int *)(param_1 + 0x2c8) = param_2 + 0x38;
  return;
}
