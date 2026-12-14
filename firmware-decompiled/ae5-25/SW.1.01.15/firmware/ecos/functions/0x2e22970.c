// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e23cea，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02e22970
// 地址：0x2e22970
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e22970(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 local_74;
  uint local_70;
  int local_6c;
  uint local_68;
  int local_64;
  int local_60 [16];

  local_60[0] = 0x3f;
  local_60[1] = 0;
  local_60[2] = 0x1fff;
  local_60[3] = 0;
  local_60[4] = 0xfffff;
  local_60[5] = 0;
  local_60[7] = 0;
  local_60[6] = 0x7ffffff;
  local_60[9] = 3;
  local_60[8] = 0xffffffff;
  local_60[0xb] = 0x1ff;
  local_60[10] = 0xffffffff;
  local_60[0xc] = 0xffffffff;
  local_60[0xd] = 0xffffff;
  local_74 = 0xffffffff;
  local_60[0xe] = 0xffffffff;
  local_60[0xf] = 0x7fffff;
  iVar2 = FUN_ram_02e23cea(param_1,&local_68,&local_74);
  if ((*(byte *)(param_1 + iVar2 + 2) & 6) == 6) {
    cVar1 = *(char *)(param_1 + iVar2 + 3);
    iVar3 = FUN_ram_02e23cea(param_1 + iVar2 + 4,&local_70,&local_74);
    iVar3 = iVar2 + 4 + iVar3;
    for (iVar2 = 1; iVar2 < (char)(cVar1 + '\x01') + -1; iVar2 = iVar2 + 1) {
      iVar4 = FUN_ram_02e23cea(param_1 + iVar3,&local_68,&local_74);
      iVar3 = iVar3 + iVar4;
      uVar5 = (local_68 - local_60[(iVar4 + -1) * 2]) + local_70;
      local_6c = local_6c +
                 ((local_64 - local_60[(iVar4 + -1) * 2 + 1]) -
                 (uint)(local_68 < local_68 - local_60[(iVar4 + -1) * 2])) +
                 (uint)(uVar5 < local_70);
      local_70 = uVar5;
    }
  }
  return;
}
