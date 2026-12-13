// 功能：查找 nls。
// 名称：find_nls
// 地址：0xc04de4a0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 * find_nls(char *param_1)

{
  int iVar1;
  undefined4 *puVar2;

  puVar2 = DAT_c081a19c;
  while( true ) {
    if (puVar2 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    iVar1 = strcmp((char *)*puVar2,param_1);
    if ((iVar1 == 0) ||
       (((char *)puVar2[1] != (char *)0x0 && (iVar1 = strcmp((char *)puVar2[1],param_1), iVar1 == 0)
        ))) break;
    puVar2 = (undefined4 *)puVar2[7];
  }
  iVar1 = try_module_get(puVar2[6]);
  if (iVar1 == 0) {
    return (undefined4 *)0x0;
  }
  return puVar2;
}
