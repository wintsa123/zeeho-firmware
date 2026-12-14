// 功能：__crypto_lookup_template：在读锁下遍历 crypto_template 链表按名称匹配，调用 try_module_get 取得模板所属模块引用后返回模板指针，未找到返回 NULL。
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
