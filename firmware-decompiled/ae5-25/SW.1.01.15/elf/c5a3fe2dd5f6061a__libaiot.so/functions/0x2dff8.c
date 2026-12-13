// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// 名称：FUN_0002dff8
// 地址：0x2dff8
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_0002dff8(int param_1)

{
  int iVar1;
  undefined4 *puVar2;

  puVar2 = &DAT_00052894;
  while( true ) {
    if ((void *)*puVar2 == (void *)0x0) {
      return (undefined4 *)0x0;
    }
    if ((puVar2[1] == *(size_t *)(param_1 + 4)) &&
       (iVar1 = memcmp((void *)*puVar2,*(void **)(param_1 + 8),puVar2[1]), iVar1 == 0)) break;
    puVar2 = puVar2 + 6;
  }
  return puVar2;
}
