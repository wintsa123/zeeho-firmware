// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000948bc、_gfortran_generate_error，使用字符串 "Invalid UTF-8 encoding"，并访问全局量 DAT_000b0dc6，根据条件分支处理。
// 名称：FUN_00092850
// 地址：0x92850
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

uint FUN_00092850(undefined4 param_1,int *param_2)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int local_1c [2];

  *param_2 = 1;
  pbVar2 = (byte *)FUN_000948bc();
  if ((pbVar2 == (byte *)0x0) || (*param_2 == 0)) {
    return 0;
  }
  uVar7 = (uint)*pbVar2;
  if (0x7f < uVar7) {
    uVar5 = 0x1f;
    uVar6 = 2;
    pbVar2 = &DAT_000b0dc6;
    pbVar3 = &DAT_000b0dce;
    if ((uVar7 & 0xffffffe0) != 0xc0) {
      do {
        uVar6 = uVar6 + 1;
        if (uVar6 == 7) goto LAB_00092942;
        uVar5 = (uint)*pbVar2;
        bVar1 = *pbVar3;
        pbVar2 = pbVar2 + 1;
        pbVar3 = pbVar3 + 1;
      } while ((uVar7 & ~uVar5) != (uint)bVar1);
    }
    uVar7 = uVar5 & uVar7;
    local_1c[0] = uVar6 - 1;
    pbVar3 = (byte *)FUN_000948bc(param_1,local_1c);
    pbVar2 = pbVar3;
    if (pbVar3 == (byte *)0x0) {
      return 0;
    }
    do {
      pbVar4 = pbVar2 + 1;
      uVar7 = (*pbVar2 & 0x3f) + uVar7 * 0x40;
      if ((*pbVar2 & 0xc0) != 0x80) goto LAB_00092942;
      pbVar2 = pbVar4;
    } while (pbVar3 + (uVar6 - 1) != pbVar4);
    if ((((0x7fffff7f < uVar7 - 0x80) || (2 < uVar6 && uVar7 < 0x800)) ||
        (3 < uVar6 && uVar7 < 0x10000)) ||
       (((4 < uVar6 && uVar7 < 0x200000 || (5 < uVar6 && uVar7 < 0x4000000)) ||
        (uVar7 - 0xd800 < 0x800)))) {
LAB_00092942:
      _gfortran_generate_error(param_1,0x1392,"Invalid UTF-8 encoding");
      return 0x3f;
    }
  }
  return uVar7;
}
