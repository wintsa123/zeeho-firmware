// 功能：统计 PF_KEY 可用的加密算法数量：遍历 enc 算法表检查名称并计数。
// 名称：xfrm_count_pfkey_enc_supported
// 地址：0xc0691744
// 组件：Linux
// 反编译器：Ghidra 12.2

int xfrm_count_pfkey_enc_supported(void)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar2 = 0;
  iVar3 = 0;
  do {
    iVar1 = iVar3 * 0x1c;
    iVar3 = iVar3 + 1;
    if ((((&DAT_c08323a8)[iVar1] & 1) != 0) &&
       ((int)((uint)(byte)(&DAT_c08323a8)[iVar1] << 0x1e) < 0)) {
      iVar2 = iVar2 + 1;
    }
  } while (iVar3 != 10);
  return iVar2;
}
