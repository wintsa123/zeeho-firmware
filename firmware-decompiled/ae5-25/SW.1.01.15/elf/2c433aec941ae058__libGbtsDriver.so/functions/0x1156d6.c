// 功能：QCA6125 补丁 0x50056，临时清除对象 +0xf8 字段的 0x08000000 位，调用 0x56574 后恢复原值。
// 名称：FUN_001156d6
// 地址：0x1156d6
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x50056 独立重导。正文中的绝对地址按内层镜像解释。
void FUN_001156d6(int param_1)

{
  uint uVar1;

  uVar1 = *(uint *)(param_1 + 0xf8);
  *(uint *)(param_1 + 0xf8) = uVar1 & 0xf7ffffff;
  func_0x00056574();
  *(uint *)(param_1 + 0xf8) = uVar1;
  return;
}
