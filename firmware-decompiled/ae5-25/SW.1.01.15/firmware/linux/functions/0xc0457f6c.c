// 功能：功能未能确认；可见循环处理逻辑。
// 名称：css_next_descendant_post.part.0
// 地址：0xc0457f6c
// 组件：Linux
// 反编译器：Ghidra 12.2

int css_next_descendant_post_part_0(int param_1)

{
  int iVar1;

  do {
    iVar1 = param_1;
    param_1 = *(int *)(iVar1 + 0x30) + -0x28;
  } while (iVar1 + 0x30 != *(int *)(iVar1 + 0x30) && param_1 != 0);
  return iVar1;
}
