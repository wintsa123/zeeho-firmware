// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10ba6，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e135c8
// 地址：0x2e135c8
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e135c8(int param_1,short *param_2,uint param_3)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;

  iVar5 = param_1 + (uint)*(byte *)(param_1 + (uint)*(byte *)(param_1 + 0x13f) + 0x10a) * 0xb0;
  if ((*(int *)(iVar5 + 0x1dc) == 0x14) && (0x11 < param_3)) {
    uVar3 = (uint)(ushort)param_2[8];
    iVar4 = (uint)*(byte *)(param_1 + 0x13f) * 0x30;
    FUN_ram_02d10ba6(*(int *)(param_1 + 0x37a4) + iVar4,param_2,
                     (uVar3 * (uVar3 < 0x1e) | (uint)(0x1d < uVar3) * 0x1e) + 0x12);
    iVar2 = *(int *)(param_1 + 0x37a4);
    if ((*param_2 == -2) && (0x15 < (ushort)param_2[8])) {
      sVar1 = param_2[0xc];
      *(char *)(iVar2 + iVar4) = (char)sVar1;
      *(char *)(iVar2 + iVar4 + 1) = (char)((ushort)sVar1 >> 8);
    }
    *(uint *)(iVar5 + 0x1e0) =
         (uint)CONCAT11(*(undefined1 *)(iVar4 + iVar2 + 1),*(undefined1 *)(iVar2 + iVar4));
  }
  return;
}
