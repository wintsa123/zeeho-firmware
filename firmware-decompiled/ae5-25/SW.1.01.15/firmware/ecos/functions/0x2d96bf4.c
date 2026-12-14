// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10ba6、FUN_ram_02d84dda、FUN_ram_02d84d64，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d96bf4
// 地址：0x2d96bf4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d96bf4(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;

  iVar5 = *(int *)(param_2 + 0x2d400);
  iVar3 = *(int *)(iVar5 + 0xa5348);
  iVar1 = *(int *)(iVar5 + 0xa5344);
  if (((*(char *)(iVar5 + 0x1b1) != '\x01') || (iVar3 == 0)) || (iVar1 == 0)) {
    return 0;
  }
  uVar2 = 0;
  if (*(char *)(iVar1 + 0x138) != '\0') {
    uVar2 = 0x10;
  }
  *(uint *)(iVar5 + 0xa8a28) =
       (uint)(*(char *)(iVar3 + 4) == 'd') | (uint)*(byte *)(iVar3 + 0x1a) << 1 |
       *(int *)(iVar1 + 0xc) << 3 | uVar2;
  *(undefined2 *)(iVar5 + 0xa8976) = *(undefined2 *)(iVar5 + 0x1d4);
  *(undefined2 *)(iVar5 + 0xa8978) = *(undefined2 *)(iVar5 + 0x1d2);
  *(undefined4 *)(iVar5 + 0xa8a2c) = *(undefined4 *)(iVar5 + 0x2c);
  *(char *)(iVar5 + 0xa8a30) = (char)*(undefined4 *)(iVar5 + 0x1c);
  *(char *)(iVar5 + 0xa8a31) = (char)*(undefined4 *)(*(int *)(param_2 + 0x2d400) + 0x10);
  *(char *)(iVar5 + 0xa8a32) = (char)*(undefined4 *)(*(int *)(param_2 + 0x2d400) + 0x14);
  iVar1 = *(int *)(param_2 + 0x2d400);
  *(undefined4 *)(iVar5 + 0xa8a40) = *(undefined4 *)(iVar1 + 0x34);
  *(undefined4 *)(iVar5 + 0xa8a44) = *(undefined4 *)(iVar1 + 0x38);
  *(undefined4 *)(iVar5 + 0xa8a3c) = *(undefined4 *)(iVar1 + 0x30);
  if ((*(uint *)(iVar1 + 0x18) & 4) != 0) {
    uVar2 = *(uint *)(iVar1 + 0x18) & 0xfffffffb;
    *(uint *)(iVar1 + 0x18) = uVar2;
    puVar4 = (uint *)(iVar5 + 0xa7ce4);
    for (iVar3 = 0; iVar3 != *(int *)(iVar1 + 0x1c); iVar3 = iVar3 + 1) {
      uVar6 = *puVar4;
      puVar4 = puVar4 + 0xf;
      if (*(byte *)(iVar5 + 0xa8a31) == uVar6) {
        *(uint *)(iVar1 + 0x18) = uVar2 | 4;
        break;
      }
    }
  }
  if ((*(uint *)(iVar1 + 0x18) >> 2 & 1) != 0) {
    *(ushort *)(iVar5 + 0xa897a) = *(ushort *)(iVar5 + 0xa897a) | 8;
  }
  if (*(char *)(iVar1 + 0x1a6) != '\0') {
    *(ushort *)(iVar5 + 0xa897a) = *(ushort *)(iVar5 + 0xa897a) | 0x4000;
  }
  FUN_ram_02d10ba6(iVar5 + 0xa8a4c,iVar1 + 0xa7c48,0x468);
  if (*(int *)(param_2 + 0x2d3fc) == 2) {
    *(undefined4 *)(param_2 + 0x2d3f8) = 0;
  }
  *(undefined4 *)(iVar5 + 0xa8eb4) = *(undefined4 *)(param_2 + 0x2d3f8);
  FUN_ram_02d10ba6(*(undefined4 *)(*(int *)(param_2 + 0x2d400) + 0xa8960),
                   *(int *)(param_2 + 0x2d400) + 0xa8968,0x550);
  if (*(char *)(param_2 + 0x2d3f4) == '\0') {
    FUN_ram_02d84dda(param_1,*(undefined4 *)(*(int *)(param_2 + 0x2d400) + 0xa8960),1);
  }
  else {
    FUN_ram_02d84d64(param_1,*(undefined4 *)(*(int *)(param_2 + 0x2d400) + 0xa8960));
  }
  *(undefined4 *)(param_2 + 0x2d38c) = *(undefined4 *)(param_2 + 0x2d390);
  *(undefined1 *)(*(int *)(param_2 + 0x2d400) + 0x1b1) = 0;
  *(undefined1 *)(*(int *)(param_2 + 0x2d400) + 0xa8a38) = 0;
  return 1;
}
