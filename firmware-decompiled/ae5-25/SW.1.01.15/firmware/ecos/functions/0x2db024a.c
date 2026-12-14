// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x3000、0x1800、0x2000。
// 名称：FUN_ram_02db024a
// 地址：0x2db024a
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02db024a(int param_1,int param_2,uint param_3,int param_4)

{
  byte bVar1;
  ushort uVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;

  iVar6 = param_1 + param_4;
  if (param_2 == 0) {
    if (*(byte *)(iVar6 + 0x48) != param_3) {
      iVar5 = 0;
      if (param_4 != 0) {
        iVar5 = 0x3000;
      }
      iVar4 = *(int *)(param_1 + 0x4c);
      *(char *)(iVar6 + 0x48) = (char)param_3;
      iVar6 = 0;
      do {
        iVar6 = iVar6 + 1;
      } while (iVar6 != 0x18);
      uVar7 = iVar5 + 0x1800;
      uVar2 = (short)iVar5 + 0x2000;
      do {
        uVar7 = uVar7 + 0x100 & 0xffff;
      } while (uVar7 != uVar2);
      uVar7 = (uint)uVar2;
      pbVar3 = (byte *)(iVar4 + param_3 * 0x28 + 0x20);
      do {
        bVar1 = *pbVar3;
        pbVar3 = pbVar3 + 1;
        _DAT_ram_9c0036cc = bVar1 | uVar7;
        uVar7 = uVar7 + 0x100 & 0xffff;
      } while (uVar7 != iVar5 + 0x2800U);
      return;
    }
  }
  else if (*(byte *)(iVar6 + 0x4a) != param_3) {
    if (param_4 == 0) {
      iVar5 = 0x8000;
    }
    else {
      iVar5 = 0xb000;
    }
    iVar4 = *(int *)(param_1 + 0x50);
    *(char *)(iVar6 + 0x4a) = (char)param_3;
    iVar4 = iVar4 + param_3 * 0x128;
    pbVar3 = (byte *)(iVar4 + 0x28);
    iVar6 = 0;
    if (param_4 == 0) {
      do {
        bVar1 = *pbVar3;
        pbVar3 = pbVar3 + 1;
        _DAT_ram_9c0036d4 = (uint)bVar1 | iVar6 << 8;
        iVar6 = iVar6 + 1;
      } while (iVar6 != 0xa2);
    }
    else {
      iVar6 = 0;
      do {
        bVar1 = *pbVar3;
        pbVar3 = pbVar3 + 1;
        _DAT_ram_9c0036d8 = (uint)bVar1 | iVar6 << 8;
        iVar6 = iVar6 + 1;
      } while (iVar6 != 0xa2);
    }
    iVar6 = 0;
    do {
      iVar6 = iVar6 + 1;
    } while (iVar6 != 0x18);
    uVar7 = iVar5 + 0x1800U & 0xffff;
    pbVar3 = (byte *)(iVar4 + 0x18);
    do {
      bVar1 = *pbVar3;
      pbVar3 = pbVar3 + 1;
      _DAT_ram_9c0036cc = bVar1 | uVar7;
      uVar7 = uVar7 + 0x100 & 0xffff;
    } while (uVar7 != (iVar5 + 0x2800U & 0xffff));
  }
  return;
}
