// 功能：功能未能确认；可见循环处理逻辑。
// 名称：yaffs_calc_name_sum.part.0
// 地址：0xc04f0ef0
// 组件：Linux
// 反编译器：Ghidra 12.2

short yaffs_calc_name_sum_part_0(byte *param_1)

{
  ushort uVar1;
  short sVar2;
  ushort uVar3;
  short sVar4;
  short sVar5;

  uVar3 = (ushort)*param_1;
  if (uVar3 == 0) {
    return 0;
  }
  sVar2 = 0;
  sVar4 = 1;
  do {
    uVar1 = uVar3 & 0x1f;
    sVar5 = sVar4 + 1;
    param_1 = param_1 + 1;
    uVar3 = (ushort)*param_1;
    sVar2 = sVar2 + uVar1 * sVar4;
    sVar4 = sVar5;
  } while (sVar5 != 0x7f && uVar3 != 0);
  return sVar2;
}
