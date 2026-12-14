// 功能：校验和对齐辅助：将地址上调到 4 字节边界并同步减少剩余长度，返回更新后的地址与长度。
// 名称：FUN_c052c4f4
// 地址：0xc052c4f4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8 FUN_c052c4f4(uint param_1,int param_2)

{
  if ((param_1 & 1) != 0) {
    param_1 = param_1 + 1;
    param_2 = param_2 + -1;
  }
  if ((param_1 & 2) != 0) {
    param_1 = param_1 + 2;
    param_2 = param_2 + -2;
  }
  return CONCAT44(param_2,param_1);
}
