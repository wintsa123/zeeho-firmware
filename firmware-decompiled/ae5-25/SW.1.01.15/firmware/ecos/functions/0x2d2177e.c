// 功能：将 光盘接口 的 GetDiDataStructure_Handler 请求转交 FUN_ram_02d4c67a，把结果写入请求块偏移 4。
// 名称：FUN_ram_02d2177e
// 地址：0x2d2177e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d2177e(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  FUN_ram_02e6869e("IPC_DI_GetDiDataStructure_Handler\n");
  uVar1 = FUN_ram_02d4c67a(param_1 + 8);
  puVar2 = *(undefined4 **)(param_1 + 0x5c);
  *(undefined4 *)(param_1 + 4) = uVar1;
  uVar3 = puVar2[1];
  uVar4 = puVar2[2];
  uVar5 = puVar2[3];
  *(undefined4 *)(param_1 + 0x74) = *puVar2;
  *(undefined4 *)(param_1 + 0x78) = uVar3;
  *(undefined4 *)(param_1 + 0x7c) = uVar4;
  *(undefined4 *)(param_1 + 0x80) = uVar5;
  FUN_ram_02d10ba6(param_1 + 0x84,*(undefined4 *)(param_1 + 0x60),0x428);
  FUN_ram_02e6869e("IPC_DI_GetDiDataStructure_DS_t return value [%d]\n",uVar1);
  return 0;
}
