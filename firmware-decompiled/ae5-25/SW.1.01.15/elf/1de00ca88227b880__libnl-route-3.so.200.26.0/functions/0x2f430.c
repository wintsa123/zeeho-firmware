// 功能：功能未能确认；可见比较两个字符串的操作。
// 名称：FUN_0002f430
// 地址：0x2f430
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 * FUN_0002f430(char *param_1)

{
  int iVar1;
  undefined4 *puVar2;

  puVar2 = DAT_000711e4;
  if ((undefined4 **)DAT_000711e4 != &DAT_000711e4) {
    do {
      iVar1 = strcmp((char *)puVar2[-0xb],param_1);
      if (iVar1 == 0) {
        return puVar2 + -0xb;
      }
      puVar2 = (undefined4 *)*puVar2;
    } while ((undefined4 **)puVar2 != &DAT_000711e4);
  }
  return (undefined4 *)0x0;
}
