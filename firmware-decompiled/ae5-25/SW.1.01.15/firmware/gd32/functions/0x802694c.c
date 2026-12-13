// 功能：按当前旧存储索引查表，按照表内长度复制源数据至目标区并更新状态。
// 名称：FUN_0802694c
// 地址：0x802694c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0802694c(void)

{
  int iVar1;

  iVar1 = (uint)DAT_20005788 * 0xc;
  FUN_0802028c(*(undefined4 *)(&DAT_080524c8 + iVar1),
               *(undefined4 *)(&DAT_080524c0 + (uint)DAT_20005788 * 0xc),
               *(undefined2 *)(&DAT_080524c4 + iVar1));
  *(undefined1 *)(DAT_20005788 + 0x2000577c) = 0;
  DAT_200057d0 = 1;
  return;
}
