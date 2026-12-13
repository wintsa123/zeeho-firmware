// 功能：功能未能确认；可见对 crypto_shash_update、software_udf 的调用。
// 名称：crc32c
// 地址：0xc0540080
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 crc32c(undefined4 param_1)

{
  code *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 uStack00000027;

  puVar3 = (undefined4 *)
           ((uint)(&uStack00000027 + -(*_DAT_c08480e0 + 0x7fU & 0xfffffff8)) & 0xffffffc0);
  *puVar3 = _DAT_c08480e0;
  puVar3[0x10] = param_1;
  puVar3[1] = 0;
  iVar2 = crypto_shash_update(puVar3);
  if (iVar2 != 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc05400c4);
    (*pcVar1)();
  }
  return puVar3[0x10];
}
