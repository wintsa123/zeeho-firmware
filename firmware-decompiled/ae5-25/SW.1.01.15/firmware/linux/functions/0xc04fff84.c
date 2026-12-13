// 功能：功能未能确认；可见对 down_read、strcmp 的调用。
// 名称：key_type_lookup
// 地址：0xc04fff84
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 * key_type_lookup(char *param_1)

{
  int iVar1;
  undefined4 *puVar2;

  down_read(&DAT_c081a86c);
  puVar2 = DAT_c081a878;
  if ((undefined4 **)DAT_c081a878 != &DAT_c081a878) {
    do {
      iVar1 = strcmp((char *)puVar2[-0xe],param_1);
      if (iVar1 == 0) {
        return puVar2 + -0xe;
      }
      puVar2 = (undefined4 *)*puVar2;
    } while ((undefined4 **)puVar2 != &DAT_c081a878);
  }
  up_read(&DAT_c081a86c);
  return (undefined4 *)0xffffff82;
}
