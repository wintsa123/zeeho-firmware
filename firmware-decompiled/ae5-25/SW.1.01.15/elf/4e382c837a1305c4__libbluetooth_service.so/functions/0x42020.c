// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// 名称：FUN_00042020
// 地址：0x42020
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00042020(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined2 local_24;

  uVar3 = 0;
  local_30 = param_1;
  uStack_2c = param_2;
  while( true ) {
    if (DAT_0006ba74 <= uVar3) {
      return 0;
    }
    puVar2 = (undefined4 *)(uVar3 * 6 + recordAllProfileDisconnectAddress);
    local_28 = *puVar2;
    local_24 = *(undefined2 *)(puVar2 + 1);
    iVar1 = memcmp(&local_28,&local_30,6);
    if (iVar1 == 0) break;
    uVar3 = uVar3 + 1;
  }
  return 1;
}
