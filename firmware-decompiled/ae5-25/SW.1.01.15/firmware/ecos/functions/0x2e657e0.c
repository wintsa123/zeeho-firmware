// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10ba6、FUN_ram_02d1a142，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e657e0
// 地址：0x2e657e0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e657e0(int param_1)

{
  uint uVar1;
  ushort *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  puVar2 = (ushort *)**(undefined4 **)(*(int *)(param_1 + 0xc) + 0x1c4);
  iVar5 = *(int *)(puVar2 + 4);
  uVar1 = (uint)*(byte *)((int)puVar2 + 0x21);
  iVar4 = *(int *)(puVar2 + 6) - iVar5;
  iVar3 = *puVar2 - uVar1;
  iVar6 = *(int *)(puVar2 + 0x14);
  if (iVar4 < iVar3) {
    if (*(int *)(puVar2 + 8) == *(int *)(puVar2 + 6)) {
      FUN_ram_02d10ba6(uVar1 + iVar6,*(int *)(puVar2 + 10) + iVar5,iVar4);
      *(char *)((int)puVar2 + 0x21) = *(char *)((int)puVar2 + 0x21) + (char)iVar4;
      *(int *)(puVar2 + 4) = iVar4 + *(int *)(puVar2 + 4);
    }
    return 0;
  }
  iVar4 = *(int *)(puVar2 + 10) + iVar5;
  if (uVar1 == 0) {
    *(int *)(puVar2 + 0x12) = iVar4;
  }
  else {
    FUN_ram_02d10ba6(uVar1 + iVar6,iVar4,iVar3);
    *(int *)(puVar2 + 0x12) = iVar6;
    FUN_ram_02d1a142(iVar6,0xe0);
  }
  *(char *)((int)puVar2 + 0x21) = *(char *)((int)puVar2 + 0x21) + (char)iVar3;
  *(undefined1 *)(puVar2 + 0x11) = 0;
  *(code **)(puVar2 + 0x18) = FUN_ram_02e65adc;
  *(int *)(puVar2 + 4) = iVar3 + iVar5;
  return 1;
}
