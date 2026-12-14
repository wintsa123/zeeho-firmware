// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009a184、FUN_00099f5c、FUN_0009a1c8、FUN_0005df20，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0005cec8
// 地址：0x5cec8
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0005cec8(undefined4 *param_1,uint *param_2,uint param_3)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;

  if (param_1[6] != 0) {
    return 0;
  }
  uVar3 = param_1[2];
  if (param_2[9] == 0) {
    FUN_0009a184(param_2 + 2,param_2[1]);
  }
  else if (param_2[1] != 0) {
    FUN_00099f5c(param_2 + 2,*param_2);
  }
  puVar6 = param_2 + 2;
  *param_2 = 0;
  param_2[1] = 0;
  uVar1 = FUN_0009a1c8(puVar6);
  uVar2 = param_2[1];
  param_1[4] = (uint)(0xfffff < (int)param_3);
  uVar7 = uVar2 + 8;
  if (uVar7 < 0x20) {
    uVar8 = uVar2 + 0x10;
    param_2[1] = uVar7;
    uVar4 = *param_2 << 8 | 0x41;
    *param_2 = uVar4;
  }
  else {
    uVar7 = uVar2 - 0x18;
    uVar4 = 0x41;
    uVar8 = uVar2 - 0x10;
    FUN_00099f5c(puVar6,*param_2 << (0x20 - uVar2 & 0xff) | 0x41U >> (uVar7 & 0xff),0x20);
    *param_2 = 0x41;
    param_2[1] = uVar7;
  }
  if (uVar8 < 0x20) {
    uVar2 = uVar8 + 8;
    param_2[1] = uVar8;
    uVar9 = uVar4 << 8 | 0x44;
    *param_2 = uVar9;
  }
  else {
    uVar8 = uVar7 - 0x18;
    uVar9 = 0x44;
    uVar2 = uVar7 - 0x10;
    FUN_00099f5c(puVar6,0x44U >> (uVar8 & 0xff) | uVar4 << (0x20 - uVar7 & 0xff),0x20);
    *param_2 = 0x44;
    param_2[1] = uVar8;
  }
  if (uVar2 < 0x20) {
    uVar4 = uVar2 + 8;
    param_2[1] = uVar2;
    uVar7 = uVar9 << 8 | 0x49;
    *param_2 = uVar7;
  }
  else {
    uVar2 = uVar8 - 0x18;
    uVar7 = 0x49;
    uVar4 = uVar8 - 0x10;
    FUN_00099f5c(puVar6,uVar9 << (0x20 - uVar8 & 0xff) | 0x49U >> (uVar2 & 0xff),0x20);
    *param_2 = 0x49;
    param_2[1] = uVar2;
  }
  if (uVar4 < 0x20) {
    param_2[1] = uVar4;
    uVar8 = uVar7 << 8 | 0x46;
    *param_2 = uVar8;
  }
  else {
    uVar4 = uVar2 - 0x18;
    uVar8 = 0x46;
    FUN_00099f5c(puVar6,0x46U >> (uVar4 & 0xff) | uVar7 << (0x20 - uVar2 & 0xff),0x20);
    *param_2 = 0x46;
    param_2[1] = uVar4;
  }
  uVar7 = uVar4 + 1;
  if (uVar7 < 0x20) {
    uVar8 = uVar8 << 1;
    *param_2 = uVar8;
    param_2[1] = uVar7;
  }
  else {
    FUN_00099f5c(puVar6,uVar8 << (0x20 - uVar4 & 0xff),0x20);
    uVar7 = uVar4 - 0x1f;
    uVar8 = 0;
    *param_2 = 0;
    param_2[1] = uVar7;
  }
  uVar2 = uVar7 + 1;
  if (uVar2 < 0x20) {
    uVar8 = uVar8 << 1;
    *param_2 = uVar8;
    param_2[1] = uVar2;
  }
  else {
    FUN_00099f5c(puVar6,uVar8 << (0x20 - uVar7 & 0xff),0x20);
    uVar2 = uVar7 - 0x1f;
    uVar8 = 0;
    *param_2 = 0;
    param_2[1] = uVar2;
  }
  uVar7 = uVar2 + 1;
  if (uVar7 < 0x20) {
    uVar8 = uVar8 << 1;
    *param_2 = uVar8;
    param_2[1] = uVar7;
  }
  else {
    FUN_00099f5c(puVar6,uVar8 << (0x20 - uVar2 & 0xff),0x20);
    uVar7 = uVar2 - 0x1f;
    uVar8 = 0;
    *param_2 = 0;
    param_2[1] = uVar7;
  }
  uVar4 = uVar7 + 1;
  uVar2 = (uint)(param_1[4] != 0);
  if (uVar4 < 0x20) {
    param_2[1] = uVar4;
    uVar2 = uVar2 | uVar8 << 1;
    *param_2 = uVar2;
  }
  else {
    uVar4 = uVar7 - 0x1f;
    FUN_00099f5c(puVar6,uVar8 << (0x20 - uVar7 & 0xff) |
                        (uint)(byte)((param_1[4] != 0) >> (uVar4 & 0xff)),0x20);
    *param_2 = uVar2;
    param_2[1] = uVar4;
  }
  uVar7 = uVar4 + 0x17;
  if (uVar7 < 0x20) {
    param_2[1] = uVar7;
    uVar3 = uVar3 & 0x7fffff | uVar2 << 0x17;
    *param_2 = uVar3;
  }
  else {
    uVar3 = uVar3 & 0x7fffff;
    uVar7 = uVar4 - 9;
    FUN_00099f5c(puVar6,uVar2 << (0x20 - uVar4 & 0xff) | uVar3 >> (uVar7 & 0xff),0x20);
    *param_2 = uVar3;
    param_2[1] = uVar7;
  }
  if (uVar7 + 4 < 0x20) {
    *param_2 = uVar3 << 4;
    param_2[1] = uVar7 + 4;
    iVar5 = param_1[4];
  }
  else {
    FUN_00099f5c(puVar6,uVar3 << (0x20 - uVar7 & 0xff),0x20);
    *param_2 = 0;
    param_2[1] = uVar7 - 0x1c;
    iVar5 = param_1[4];
  }
  if (iVar5 == 0) {
    uVar3 = param_2[1];
    if (uVar3 + 0x14 < 0x20) {
      param_2[1] = uVar3 + 0x14;
      *param_2 = param_3 & 0xfffff | *param_2 << 0x14;
    }
    else {
      FUN_00099f5c(puVar6,*param_2 << (0x20 - uVar3 & 0xff) |
                          (param_3 & 0xfffff) >> (uVar3 - 0xc & 0xff),0x20);
      *param_2 = param_3 & 0xfffff;
      param_2[1] = uVar3 - 0xc;
    }
  }
  FUN_0005df20(param_2,*param_1,param_1[1],param_1[5],param_1[3],param_1[7],param_1[8] != 0,uVar1);
  return 0;
}
