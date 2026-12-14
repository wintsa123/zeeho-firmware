// 功能：实现 dfb_surface_destroy_buffers：清理、释放相关资源或注销对象；调用 fusion_skirmish_prevail、fusion_skirmish_dismiss、dfb_surface_buffer_decouple，操作全局量 LAB_0005795a、LAB_0005796a，根据条件分支处理，包含循环遍历。
// 名称：dfb_surface_destroy_buffers
// 地址：0x578f8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 dfb_surface_destroy_buffers(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar4 = param_1 + 0xac;
  iVar1 = fusion_skirmish_prevail(iVar4);
  if (iVar1 != 0) {
    return 0x192fa3be;
  }
  if ((*(uint *)(param_1 + 0x168) & 0x400) != 0) {
    fusion_skirmish_dismiss(iVar4);
    return 0x192fa3ad;
  }
  if (*(int *)(param_1 + 0xe0) << 0xe < 0) {
    iVar1 = *(int *)(param_1 + 0x1c8);
    iVar2 = param_1 + 0x198;
    *(int *)(param_1 + 0x194) = iVar2;
    if (iVar1 < 1) goto LAB_0005795a;
    iVar5 = 2;
  }
  else {
    iVar2 = param_1 + 0x198;
    *(int *)(param_1 + 0x194) = iVar2;
    if (*(int *)(param_1 + 0x1c8) < 1) goto LAB_0005796a;
    iVar5 = 1;
  }
  do {
    iVar3 = 0;
    do {
      dfb_surface_buffer_decouple(*(undefined4 *)(iVar2 + iVar3 * 4));
      iVar2 = *(int *)(param_1 + 0x194);
      iVar1 = *(int *)(param_1 + 0x1c8);
      *(undefined4 *)(iVar2 + iVar3 * 4) = 0;
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
    if (iVar5 == 1) break;
LAB_0005795a:
    iVar2 = param_1 + 0x1b0;
    iVar5 = 1;
    *(int *)(param_1 + 0x194) = iVar2;
  } while (0 < iVar1);
LAB_0005796a:
  *(int *)(param_1 + 0x194) = param_1 + 0x198;
  *(undefined4 *)(param_1 + 0x1c8) = 0;
  fusion_skirmish_dismiss(iVar4);
  return 0;
}
