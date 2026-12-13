// 功能：功能未能确认；可见对 av_get_random_seed、av_log 的调用。
// 名称：FUN_000220c4
// 地址：0x220c4
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 FUN_000220c4(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x2c);
  if (*(int *)(iVar2 + 0x110) == 4) {
    if (*(int *)(iVar2 + 0x10c) == -1 && *(int *)(iVar2 + 0x108) == -1) {
      uVar1 = av_get_random_seed();
      *(undefined4 *)(iVar2 + 0x108) = uVar1;
      *(undefined4 *)(iVar2 + 0x10c) = 0;
    }
    uVar1 = *(undefined4 *)(iVar2 + 0x108);
    av_log(param_1,0x20,"random seed: 0x%08x\n",uVar1);
    av_lfg_init(iVar2 + 4,uVar1);
  }
  return 0;
}
