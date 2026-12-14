// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_42054b28、memcmp，使用字符串 "intent outside defined range"，并访问全局量 LAB_420558b2，根据条件分支处理。
// 名称：FUN_42055754
// 地址：0x42055754
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

undefined4
FUN_42055754(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4,byte *param_5,
            int param_6)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  char *pcVar4;

  if ((uint)param_5[1] * 0x10000 + (uint)*param_5 * 0x1000000 + (uint)param_5[3] +
      (uint)param_5[2] * 0x100 != param_4) {
    uVar2 = FUN_42054b28();
    return uVar2;
  }
  if ((((3 < param_5[8]) && ((param_5[3] & 3) != 0)) ||
      (uVar3 = (uint)param_5[0x81] * 0x10000 + (uint)param_5[0x80] * 0x1000000 + (uint)param_5[0x83]
               + (uint)param_5[0x82] * 0x100, 0x1555554a < uVar3)) ||
     ((param_4 < uVar3 * 0xc + 0x84 ||
      (uVar3 = (uint)param_5[0x41] * 0x10000 + (uint)param_5[0x40] * 0x1000000 + (uint)param_5[0x43]
               + (uint)param_5[0x42] * 0x100, 0xfffe < uVar3)))) goto LAB_420558b2;
  if (3 < uVar3) {
    FUN_42054b28(param_1,0,param_3,uVar3,"intent outside defined range");
  }
  if ((uint)param_5[0x25] * 0x10000 + (uint)param_5[0x24] * 0x1000000 + (uint)param_5[0x27] +
      (uint)param_5[0x26] * 0x100 != 0x61637370) goto LAB_420558b2;
  iVar1 = memcmp(param_5 + 0x44,&DAT_4206bb84,0xc);
  if (iVar1 != 0) {
    FUN_42054b28(param_1,0,param_3,0,"PCS illuminant is not D50");
  }
  iVar1 = (uint)param_5[0x11] * 0x10000 + (uint)param_5[0x10] * 0x1000000 + (uint)param_5[0x13] +
          (uint)param_5[0x12] * 0x100;
  if (iVar1 == 0x47524159) {
    if (param_6 << 0x1e < 0) goto LAB_420558b2;
  }
  else if ((iVar1 != 0x52474220) || (-1 < param_6 << 0x1e)) goto LAB_420558b2;
  uVar3 = (uint)param_5[0xd] * 0x10000 + (uint)param_5[0xc] * 0x1000000 + (uint)param_5[0xf] +
          (uint)param_5[0xe] * 0x100;
  if (uVar3 != 0x6d6e7472) {
    if (uVar3 < 0x6d6e7473) {
      if ((uVar3 == 0x61627374) || (uVar3 == 0x6c696e6b)) goto LAB_420558b2;
LAB_42055906:
      pcVar4 = "unrecognized ICC profile class";
    }
    else {
      if (uVar3 != 0x6e6d636c) {
        if ((0x6e6d636b < uVar3) &&
           (((uVar3 == 0x73636e72 || (uVar3 == 0x73706163)) || (uVar3 == 0x70727472))))
        goto LAB_42055930;
        goto LAB_42055906;
      }
      pcVar4 = "unexpected NamedColor ICC profile class";
    }
    FUN_42054b28(param_1,0,param_3,uVar3,pcVar4);
  }
LAB_42055930:
  iVar1 = (uint)param_5[0x15] * 0x10000 + (uint)param_5[0x14] * 0x1000000 + (uint)param_5[0x17] +
          (uint)param_5[0x16] * 0x100;
  if ((iVar1 == 0x4c616220) || (iVar1 == 0x58595a20)) {
    return 1;
  }
LAB_420558b2:
  uVar2 = FUN_42054b28(param_1,param_2,param_3);
  return uVar2;
}
