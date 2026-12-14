// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d95384、FUN_ram_02e6869e、FUN_ram_02d97e96、FUN_ram_02d98016，使用字符串 "[H264] DPFU err; should\'t happen "，并访问全局量 LAB_ram_02d980ce，根据条件分支处理。
// 名称：FUN_ram_02d9803a
// 地址：0x2d9803a
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02d9803a(int param_1,int param_2,undefined4 *param_3)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int unaff_gp;

  uVar6 = *(uint *)(param_2 + 0x2d398);
  iVar4 = *(int *)(param_2 + 0x2d39c);
  uVar3 = iVar4 + uVar6 * 8;
  uVar7 = (uint)*(byte *)(param_2 + 0x2d2cf);
  uVar5 = 0x7ffffc;
  if (uVar3 < 0x7ffffd) {
    uVar5 = uVar3;
  }
  if (*(char *)(param_2 + 0x2d2d0) == '\0') {
    if ((*(byte *)(param_2 + 0x2d340) >> 4 & 1) != 0) {
      _DAT_ram_9c00efa4 = *(int *)(unaff_gp + 0x1842c + uVar7 * 0xc) + 0x80000;
    }
  }
  else {
    _DAT_ram_9c00d8a4 = *(int *)(unaff_gp + 0x1842c + uVar7 * 0xc) + 0x80000;
  }
  if ((*(byte *)(param_2 + 0x2d340) & 2) != 0) {
    if (uVar7 == 0) {
      iVar2 = 0x1f5;
      do {
        _DAT_ram_9c00d884 = uVar7;
        if ((_DAT_ram_9c00d8a0 & 0xc) == 0) goto LAB_ram_02d980ce;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      FUN_ram_02d95384(*(undefined1 *)(param_2 + 0x2d2cf),*(undefined4 *)(param_1 + 0x1c));
      goto LAB_ram_02d98192;
    }
    if ((*(byte *)(param_2 + 0x2d340) >> 4 & 1) != 0) {
      _DAT_ram_9c00ef84 = 0;
      iVar2 = 0x1f5;
      while ((_DAT_ram_9c00efa0 & 0xc) != 0) {
        iVar2 = iVar2 + -1;
        if (iVar2 == 0) {
          FUN_ram_02d95384(*(undefined1 *)(param_2 + 0x2d2cf),*(undefined4 *)(param_1 + 0x1c));
          return;
        }
      }
    }
  }
LAB_ram_02d980ce:
  uVar3 = (uint)*(byte *)(param_2 + 0x2d2d0);
  if (uVar3 == 0) {
    if ((*(byte *)(param_2 + 0x2d340) >> 4 & 1) == 0) goto LAB_ram_02d98352;
    _DAT_ram_9c00ef88 = (*(uint *)(param_2 + 0x2d38c) >> 2) << 6 | 0x20;
    _DAT_ram_9c00ef84 = uVar3;
    _DAT_ram_9c00ef8c = uVar5;
    _DAT_ram_9c00efa0 = uVar3;
    *(int *)(param_2 + 0x2d3a0) = iVar4;
    if (((iVar4 == 0) || (uVar5 == 0)) || (_DAT_ram_9c00ef8c == 0)) {
      if ((_DAT_ram_9c00efa0 & 1) != 0) {
        _DAT_ram_9c00ef84 = 0;
        _DAT_ram_9c00efa0 = 0;
      }
      goto LAB_ram_02d98192;
    }
    _DAT_ram_9c00ef84 = 1;
    iVar4 = 0xc351;
    do {
      iVar4 = iVar4 + -1;
      uVar8 = _DAT_ram_9c00efa0 & 2;
      if (iVar4 == 0) break;
    } while (uVar8 == 0);
    _DAT_ram_9c000000 = uVar3;
    if (uVar8 == 0) {
      FUN_ram_02d95384(*(undefined1 *)(param_2 + 0x2d2cf),*(undefined4 *)(param_1 + 0x1c));
      _DAT_ram_9c00ef88 = (*(uint *)(param_2 + 0x2d38c) >> 2) << 6 | 0x20;
      _DAT_ram_9c00efa0 = 0;
      _DAT_ram_9c00ef8c = uVar5;
    }
    _DAT_ram_9c00ef84 = (uint)(uVar8 != 0);
    if ((_DAT_ram_9c00efa0 & 1) == 0) goto LAB_ram_02d98352;
    _DAT_ram_9c00ef84 = 0;
    _DAT_ram_9c00efa0 = 0;
    pcVar1 = "[H264] DPFU err; should\'t happen\n";
  }
  else {
    _DAT_ram_9c00d884 = 0;
    _DAT_ram_9c00d8a0 = 0;
    _DAT_ram_9c00d888 = (*(uint *)(param_2 + 0x2d38c) >> 2) << 6 | 0x20;
    _DAT_ram_9c00d88c = uVar5;
    *(int *)(param_2 + 0x2d3a0) = iVar4;
    if (((iVar4 == 0) || (uVar5 == 0)) || (_DAT_ram_9c00d88c == 0)) {
      if ((_DAT_ram_9c00d8a0 & 1) != 0) {
        _DAT_ram_9c00d884 = 0;
        _DAT_ram_9c00d8a0 = 0;
      }
LAB_ram_02d98192:
      *param_3 = 1;
      return;
    }
    _DAT_ram_9c00d884 = 1;
    _DAT_ram_9c000000 = 0;
    iVar4 = 0xc351;
    do {
      iVar4 = iVar4 + -1;
      uVar3 = _DAT_ram_9c00d8a0 & 2;
      if (iVar4 == 0) break;
    } while (uVar3 == 0);
    if (uVar3 == 0) {
      FUN_ram_02d95384(*(undefined1 *)(param_2 + 0x2d2cf),*(undefined4 *)(param_1 + 0x1c));
      _DAT_ram_9c00d888 = (*(uint *)(param_2 + 0x2d38c) >> 2) << 6 | 0x20;
      _DAT_ram_9c00d8a0 = 0;
      _DAT_ram_9c00d88c = uVar5;
    }
    _DAT_ram_9c00d884 = (uint)(uVar3 != 0);
    if ((_DAT_ram_9c00d8a0 & 1) == 0) goto LAB_ram_02d98352;
    _DAT_ram_9c00d884 = 0;
    _DAT_ram_9c00d8a0 = 0;
    pcVar1 = "[H264] DPFU error; should not happen\n";
  }
  FUN_ram_02e6869e(pcVar1);
LAB_ram_02d98352:
  if ((*(char *)(param_2 + 0x2d2d0) == '\0') && ((*(byte *)(param_2 + 0x2d340) >> 4 & 1) == 0)) {
    *(undefined4 *)(param_2 + 0x2d3a0) = *(undefined4 *)(param_2 + 0x2d39c);
    FUN_ram_02d97e96(1,*(int *)(unaff_gp + 0x1829c + uVar7 * 0xc) << 10 | 0x40000000,
                     *(uint *)(param_2 + 0x2d38c) & 0xfffffffc,0x200000,uVar5);
    if (uVar6 != 0) {
      FUN_ram_02d98016(uVar6 & 0x1f);
    }
  }
  return;
}
