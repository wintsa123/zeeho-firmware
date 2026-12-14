// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d8fe34、FUN_ram_02d8faf0、FUN_ram_02d7f38e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d9058c
// 地址：0x2d9058c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d9058c(int *param_1)

{
  undefined1 *puVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint local_24;

  iVar4 = param_1[4];
  uVar5 = param_1[1];
  uVar6 = param_1[2];
  FUN_ram_02d8fe34(iVar4);
  while( true ) {
    bVar2 = *(byte *)(iVar4 + 0x2d351);
    if (2 < bVar2) {
      param_1[1] = uVar5;
      *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar4 + 0x2d344);
      FUN_ram_02d8faf0(iVar4,0x14,&local_24);
      *(char *)(iVar4 + 0x2d5e5) = (char)(local_24 & 1);
      if ((local_24 & 1) != 0) {
        *(undefined1 *)(iVar4 + 0x2d350) = 1;
      }
      *(code **)(iVar4 + 8) = FUN_ram_02d8eaa6;
      return 1;
    }
    iVar3 = *(int *)(iVar4 + 0x2d5a8);
    if (iVar3 < 1) break;
    if (uVar6 <= uVar5) {
      return 0;
    }
    *(int *)(iVar4 + 0x2d5a8) = iVar3 + -1;
    *(byte *)(iVar4 + 0x2d351) = bVar2 + 1;
    puVar1 = (undefined1 *)(*param_1 + uVar5);
    uVar5 = uVar5 + 1;
    *(undefined1 *)((uint)bVar2 + iVar4 + 0x2d352) = *puVar1;
  }
  FUN_ram_02d7f38e(param_1[7],2,0x5002);
  return 0;
}
