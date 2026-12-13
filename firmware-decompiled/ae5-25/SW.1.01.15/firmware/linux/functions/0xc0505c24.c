// 功能：功能未能确认；可见对 down_read、up_read 的调用。
// 名称：__crypto_lookup_template
// 地址：0xc0505c24
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 * __crypto_lookup_template(char *param_1)

{
  int iVar1;
  undefined4 *puVar2;

  down_read(&DAT_c081ad88);
  puVar2 = DAT_c081ada4;
  while( true ) {
    if ((undefined4 **)puVar2 == &DAT_c081ada4) {
      up_read(&DAT_c081ad88);
      return (undefined4 *)0x0;
    }
    iVar1 = strcmp((char *)(puVar2 + 7),param_1);
    if ((iVar1 == 0) && (iVar1 = try_module_get(puVar2[3]), iVar1 != 0)) break;
    puVar2 = (undefined4 *)*puVar2;
  }
  up_read(&DAT_c081ad88);
  return puVar2;
}
