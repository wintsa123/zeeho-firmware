// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7e458、FUN_ram_02d1aff2、FUN_ram_02d7d56e、FUN_ram_02d1a41a、FUN_ram_02d1a55c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d7e4ba
// 地址：0x2d7e4ba
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d7e4ba(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;

  iVar5 = *(int *)(param_1 + 0x18);
  if ((*(uint *)(param_1 + 0x30) >> 1 & 1) == 0) {
    iVar2 = 0;
    if (*(int *)(iVar5 + 4) == 3) {
      uVar4 = 1;
      bVar1 = false;
      if (*(int *)(iVar5 + 0x30) == 2) {
        uVar4 = (*(uint *)(param_1 + 0x24) ^ 0x2000000) >> 0x19 & 1;
        bVar1 = false;
      }
    }
    else {
      *(undefined1 *)(iVar5 + 0x52) = 0;
      uVar4 = 0;
      bVar1 = false;
    }
  }
  else {
    uVar4 = 0;
    bVar1 = false;
    *(undefined4 *)(param_1 + 0x98) = 0;
    *(undefined4 *)(param_1 + 0x94) = 0;
    iVar2 = FUN_ram_02d7e458();
    if (iVar2 == -0xd) {
      FUN_ram_02d1aff2(100);
      uVar4 = 0;
      bVar1 = true;
    }
  }
  if ((*(char *)(iVar5 + 0x52) != '\0') && (iVar3 = FUN_ram_02d7d56e(iVar5,0x10003), iVar3 == 0)) {
    *(undefined1 *)(iVar5 + 0x52) = 0;
  }
  if (uVar4 != 0) {
    iVar3 = *(int *)(iVar5 + 0x30);
    if (iVar3 == 2) {
      FUN_ram_02d1a41a(*(undefined4 *)(param_1 + 0xb0));
      iVar5 = FUN_ram_02d7d56e(iVar5,0x10001);
      if (iVar5 == 0) {
        *(int *)(param_1 + 0xa8) = *(int *)(param_1 + 0xa8) + 1;
      }
      else if (iVar5 == 7) {
        *(undefined4 *)(param_1 + 0x98) = 0;
        *(undefined4 *)(param_1 + 0x94) = 0;
        bVar1 = true;
        FUN_ram_02d1aff2(100);
      }
      FUN_ram_02d1a55c(*(undefined4 *)(param_1 + 0xb0));
    }
    else if ((iVar3 == 1) || (iVar3 - 4U < 2)) {
      bVar1 = true;
    }
  }
  if (bVar1) {
    FUN_ram_02d1adb8(*(undefined4 *)(param_1 + 0x14));
  }
  return iVar2;
}
