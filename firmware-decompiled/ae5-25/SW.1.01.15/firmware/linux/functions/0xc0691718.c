// 功能：功能未能确认；可见循环处理逻辑。
// 名称：xfrm_count_pfkey_auth_supported
// 地址：0xc0691718
// 组件：Linux
// 反编译器：Ghidra 12.2

int xfrm_count_pfkey_auth_supported(void)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar2 = 0;
  iVar3 = 0;
  do {
    iVar1 = iVar3 * 0x1c;
    iVar3 = iVar3 + 1;
    if ((((&DAT_c08322ac)[iVar1] & 1) != 0) &&
       ((int)((uint)(byte)(&DAT_c08322ac)[iVar1] << 0x1e) < 0)) {
      iVar2 = iVar2 + 1;
    }
  } while (iVar3 != 9);
  return iVar2;
}
