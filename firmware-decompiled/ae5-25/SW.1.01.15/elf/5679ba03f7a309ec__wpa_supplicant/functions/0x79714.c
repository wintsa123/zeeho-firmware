// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// 名称：FUN_00079714
// 地址：0x79714
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00079714(int param_1,void *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;

  puVar2 = *(undefined4 **)(param_1 + 0x2c);
  puVar3 = (undefined4 *)*puVar2;
  while( true ) {
    if (puVar2 == (undefined4 *)(param_1 + 0x2c)) {
      return 0xffffffff;
    }
    iVar1 = memcmp(puVar2 + 2,param_2,0x10);
    if (iVar1 == 0) break;
    puVar2 = puVar3;
    puVar3 = (undefined4 *)*puVar3;
  }
  FUN_00020888(2,"WPS: Invalidated PIN for UUID",puVar2 + 2,0x10);
  FUN_00078fd8(param_1,puVar2);
  return 0;
}
