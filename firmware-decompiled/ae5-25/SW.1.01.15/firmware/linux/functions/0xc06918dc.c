// 功能：探测内核可用 xfrm 算法：遍历算法表用 crypto_has_ahash/crypto_has_alg 标记支持状态。
// 名称：xfrm_probe_algs
// 地址：0xc06918dc
// 组件：Linux
// 反编译器：Ghidra 12.2

void xfrm_probe_algs(void)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 in_r3;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uStack_18;

  uStack_18 = in_r3;
  if ((*(uint *)(((uint)&uStack_18 & 0xffffe000) + 4) & 0xff00) != 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc0691986);
    (*pcVar1)();
  }
  puVar6 = &DAT_c08322a4;
  iVar5 = 0;
  do {
    uVar3 = *puVar6;
    puVar6 = puVar6 + 7;
    uVar4 = crypto_has_ahash(uVar3,0);
    iVar2 = iVar5 * 0x1c;
    iVar5 = iVar5 + 1;
    if (((byte)(&DAT_c08322ac)[iVar2] & 1) != uVar4) {
      (&DAT_c08322ac)[iVar2] = (&DAT_c08322ac)[iVar2] & 0xfe | (byte)uVar4 & 1;
    }
  } while (iVar5 != 9);
  puVar6 = &DAT_c08323a0;
  iVar5 = 0;
  do {
    uVar3 = *puVar6;
    puVar6 = puVar6 + 7;
    uVar4 = crypto_has_alg(uVar3,4,0xc);
    iVar2 = iVar5 * 0x1c;
    iVar5 = iVar5 + 1;
    if (uVar4 != ((byte)(&DAT_c08323a8)[iVar2] & 1)) {
      (&DAT_c08323a8)[iVar2] = (&DAT_c08323a8)[iVar2] & 0xfe | (byte)uVar4 & 1;
    }
  } while (iVar5 != 10);
  puVar6 = &DAT_c08324b8;
  iVar5 = 0;
  do {
    uVar3 = *puVar6;
    puVar6 = puVar6 + 7;
    uVar4 = crypto_has_alg(uVar3,2,0x8f);
    iVar2 = iVar5 * 0x1c;
    iVar5 = iVar5 + 1;
    if (uVar4 != ((byte)(&DAT_c08324c0)[iVar2] & 1)) {
      (&DAT_c08324c0)[iVar2] = (&DAT_c08324c0)[iVar2] & 0xfe | (byte)uVar4 & 1;
    }
  } while (iVar5 != 3);
  return;
}
