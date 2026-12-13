// 功能：功能未能确认；帧缓冲的生成输出路径（fb_seq_show），调用 seq_printf。
// 名称：fb_seq_show
// 地址：0xc054ac5c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fb_seq_show(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = (&DAT_c0800bdc)[*param_2];
  if (iVar1 != 0) {
    seq_printf(param_1,"%d %s\n",*(undefined4 *)(iVar1 + 4),iVar1 + 0xc4,param_4);
  }
  return 0;
}
