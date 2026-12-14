// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e04b6c、FUN_ram_02e04ba2，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e04c84
// 地址：0x2e04c84
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e04c84(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0xc);
  iVar1 = FUN_ram_02e04b6c();
  if ((iVar1 == 0) || (iVar1 = FUN_ram_02e04ba2(param_1,2), iVar1 == 0)) {
    return 0;
  }
  uVar2 = *(byte *)(iVar3 + 0x74) & 0x3f;
  *(ushort *)(iVar3 + 0xac) =
       (ushort)(*(byte *)(iVar3 + 0x74) >> 6) | (ushort)*(byte *)(iVar3 + 0x75) << 2;
  *(uint *)(iVar3 + 0x98) = uVar2;
  if (uVar2 == 0x3f) {
    *(undefined4 *)(iVar3 + 0xa4) = 1;
    *(code **)(iVar3 + 8) = FUN_ram_02e04c44;
    return 1;
  }
  *(undefined4 *)(iVar3 + 0xa4) = 0;
  *(code **)(iVar3 + 8) = FUN_ram_02e0575c;
  return 1;
}
