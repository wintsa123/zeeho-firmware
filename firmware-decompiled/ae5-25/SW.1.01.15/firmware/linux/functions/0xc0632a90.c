// 功能：功能未能确认；可见比较两个字符串的操作。
// 名称：rtnl_link_ops_get
// 地址：0xc0632a90
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 * rtnl_link_ops_get(char *param_1)

{
  int iVar1;
  undefined4 *puVar2;

  puVar2 = SUB_c082ef84;
  if ((undefined4 **)SUB_c082ef84 != &SUB_c082ef84) {
    do {
      iVar1 = strcmp((char *)puVar2[2],param_1);
      if (iVar1 == 0) {
        return puVar2;
      }
      puVar2 = (undefined4 *)*puVar2;
    } while ((undefined4 **)puVar2 != &SUB_c082ef84);
  }
  return (undefined4 *)0x0;
}
