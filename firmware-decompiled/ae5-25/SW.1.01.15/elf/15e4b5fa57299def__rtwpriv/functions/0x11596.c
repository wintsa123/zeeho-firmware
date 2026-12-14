// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00010f70、FUN_00011050、FUN_00011130，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00011596
// 地址：0x11596
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

int FUN_00011596(uint param_1,uint param_2,int *param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint local_28;
  uint local_24;
  int *piStack_20;

  local_28 = param_1;
  local_24 = param_2;
  piStack_20 = param_3;
  iVar1 = FUN_00010f70(1);
  if (iVar1 != 0) {
    uVar5 = (param_2 & 0x7fffffff) >> 0x14;
    local_24 = param_2 & 0xfffff;
    if (uVar5 != 0) {
      local_24 = local_24 | 0x100000;
    }
    if (param_1 == 0) {
      iVar4 = 1;
      local_28 = param_1;
      iVar3 = FUN_00011050(&local_24);
      *(undefined4 *)(iVar1 + 0x10) = 1;
      *(uint *)(iVar1 + 0x14) = local_24;
      uVar2 = iVar3 + 0x20;
    }
    else {
      local_28 = param_1;
      uVar2 = FUN_00011050(&local_28);
      if (uVar2 == 0) {
        *(uint *)(iVar1 + 0x14) = local_28;
      }
      else {
        uVar6 = local_24 << (0x20 - uVar2 & 0xff);
        local_24 = local_24 >> (uVar2 & 0xff);
        *(uint *)(iVar1 + 0x14) = uVar6 | local_28;
      }
      if (local_24 == 0) {
        iVar4 = 1;
      }
      else {
        iVar4 = 2;
      }
      *(int *)(iVar1 + 0x10) = iVar4;
      *(uint *)(iVar1 + 0x18) = local_24;
    }
    if (uVar5 == 0) {
      *param_3 = uVar2 - 0x432;
      iVar3 = FUN_00011130(*(undefined4 *)(iVar1 + iVar4 * 4 + 0x10));
      iVar3 = iVar4 * 0x20 - iVar3;
    }
    else {
      iVar3 = 0x35 - uVar2;
      *param_3 = (uVar5 - 0x433) + uVar2;
    }
    *param_4 = iVar3;
  }
  return iVar1;
}
