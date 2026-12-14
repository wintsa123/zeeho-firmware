// 功能：将 skb 首个 frag 的数据搬到线性区头部以支持 GRO：更新 frag 页偏移与大小，按需 memmove 复制或释放空 page，同步 linear 长度与 data_len。
// 名称：gro_pull_from_frag0
// 地址：0xc0625c60
// 组件：Linux
// 反编译器：Ghidra 12.2

void gro_pull_from_frag0(int param_1,size_t param_2)

{
  code *pcVar1;
  byte bVar2;
  ushort uVar3;
  bool bVar4;
  int iVar5;
  int *piVar6;
  byte *pbVar7;

  pbVar7 = *(byte **)(param_1 + 0xa0);
  if ((int)pbVar7 - (int)*(void **)(param_1 + 0x9c) < (int)param_2) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc0625c9c);
    (*pcVar1)();
  }
  mmiocpy(*(void **)(param_1 + 0x9c),*(void **)(param_1 + 0x18),param_2);
  *(size_t *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) - param_2;
  *(size_t *)(param_1 + 0x9c) = *(int *)(param_1 + 0x9c) + param_2;
  uVar3 = *(ushort *)(pbVar7 + 0x2e);
  *(short *)(pbVar7 + 0x2c) = (short)param_2 + *(short *)(pbVar7 + 0x2c);
  *(short *)(pbVar7 + 0x2e) = (short)(uVar3 - param_2);
  if ((uVar3 - param_2 & 0xffff) != 0) {
    return;
  }
  iVar5 = *(int *)(*(int *)(param_1 + 0xa0) + 0x28);
  if (*(int *)(iVar5 + 0x14) << 0x1f < 0) {
    iVar5 = *(int *)(iVar5 + 0x14) + -1;
  }
  piVar6 = (int *)(iVar5 + 0x10);
  HintPreloadData(piVar6);
  do {
    ExclusiveAccess(piVar6);
    iVar5 = *piVar6;
    bVar4 = (bool)hasExclusiveAccess(piVar6);
  } while (!bVar4);
  *piVar6 = iVar5 + -1;
  if (iVar5 + -1 == 0) {
    __put_page();
  }
  bVar2 = *pbVar7;
  *pbVar7 = bVar2 - 1;
  memmove(pbVar7 + 0x28,pbVar7 + 0x30,(uint)(byte)(bVar2 - 1) << 3);
  return;
}
