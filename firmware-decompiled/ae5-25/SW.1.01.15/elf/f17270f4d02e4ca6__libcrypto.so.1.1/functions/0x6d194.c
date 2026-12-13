// 功能：功能未能确认；可见比较两个字符串的操作。
// 名称：ASN1_ITEM_lookup
// 地址：0x6d194
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined * ASN1_ITEM_lookup(char *param_1)

{
  int iVar1;
  undefined **ppuVar2;
  undefined *puVar3;

  ppuVar2 = (undefined **)&UNK_001d6174;
  do {
    ppuVar2 = ppuVar2 + 1;
    puVar3 = *ppuVar2;
    iVar1 = strcmp(*(char **)(puVar3 + 0x18),param_1);
    if (iVar1 == 0) {
      return puVar3;
    }
  } while (ppuVar2 != &PTR_ZUINT64_it_001d63b4);
  return (undefined *)0x0;
}
