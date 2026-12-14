// 功能：计算显示色深：若 fb_info->fix.visual 为单色（<2）返回 1；否则比较 var 中 red/green/blue 三个颜色分量的位长，位长不一致时返回三者之和；位长相同但各分量偏移不一致时同样返回三者之和，相等则返回单通道位长（每像素有效色位数）。
// 名称：fb_get_color_depth
// 地址：0xc054b09c
// 组件：Linux
// 反编译器：Ghidra 12.2

int fb_get_color_depth(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if (*(uint *)(param_2 + 0x20) < 2) {
    return 1;
  }
  iVar3 = *(int *)(param_1 + 0x30);
  iVar2 = *(int *)(param_1 + 0x3c);
  iVar1 = *(int *)(param_1 + 0x24);
  if ((iVar3 != iVar2) || (iVar3 != iVar1)) {
    return iVar3 + iVar2 + iVar1;
  }
  if ((*(int *)(param_1 + 0x2c) != *(int *)(param_1 + 0x38)) ||
     (*(int *)(param_1 + 0x2c) != *(int *)(param_1 + 0x20))) {
    iVar3 = iVar3 + iVar2 + iVar1;
  }
  return iVar3;
}
