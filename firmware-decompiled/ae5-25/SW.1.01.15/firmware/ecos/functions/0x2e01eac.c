// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e01e62，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02e01eac
// 地址：0x2e01eac
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e01eac(int param_1)

{
  int iVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;

  iVar4 = *(int *)(param_1 + 0xc);
  uVar5 = (uint)*(ushort *)(iVar4 + 0x14a);
  iVar1 = FUN_ram_02e01e62(param_1,uVar5 << 1);
  uVar3 = 0;
  if (iVar1 != 0) {
    puVar2 = (undefined2 *)(iVar4 + 0x14c);
    for (iVar1 = 0; iVar1 < (int)uVar5; iVar1 = iVar1 + 1) {
      *puVar2 = CONCAT11(*(undefined1 *)(puVar2 + -0x1c),*(undefined1 *)((int)puVar2 + -0x37));
      puVar2 = puVar2 + 1;
    }
    iVar1 = *(int *)(iVar4 + 0x138) + uVar5 * -2;
    *(int *)(iVar4 + 0x138) = iVar1;
    *(int *)(iVar4 + 0x144) = iVar1;
    *(code **)(iVar4 + 8) = FUN_ram_02e02590;
    uVar3 = 1;
  }
  return uVar3;
}
