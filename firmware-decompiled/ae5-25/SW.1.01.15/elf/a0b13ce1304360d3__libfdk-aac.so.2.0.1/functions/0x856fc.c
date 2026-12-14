// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00099f5c，操作全局量 LAB_00085810、LAB_00085758，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000856fc
// 地址：0x856fc
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000856fc(uint *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;

  if (param_2 == (uint *)0x0) {
    if (param_1[6] != 0) {
      if (param_1[7] == 0) {
        return 0x15;
      }
      return 0x1b;
    }
    if (param_1[7] == 0) {
      return 0x10;
    }
    return 0x16;
  }
  uVar2 = param_2[1];
  uVar1 = uVar2 + 1;
  if (uVar1 < 0x20) {
    uVar3 = uVar2 + 5;
    uVar4 = *param_1 & 1 | *param_2 << 1;
    param_2[1] = uVar1;
    uVar2 = param_1[1];
    *param_2 = uVar4;
    if (0x1f < uVar3) goto LAB_00085810;
LAB_00085758:
    uVar1 = param_1[2];
    uVar2 = uVar2 & 0xf | uVar4 << 4;
    uVar5 = uVar3 + 4;
    param_2[1] = uVar3;
    *param_2 = uVar2;
    if (uVar5 < 0x20) goto LAB_00085770;
LAB_00085846:
    uVar1 = uVar1 & 0xf;
    uVar5 = uVar3 - 0x1c;
    FUN_00099f5c(param_2 + 2,uVar1 >> (uVar5 & 0xff) | uVar2 << (0x20 - uVar3 & 0xff),0x20);
    *param_2 = uVar1;
    param_2[1] = uVar5;
  }
  else {
    uVar4 = *param_1 & 1;
    uVar1 = uVar2 - 0x1f;
    uVar3 = uVar2 - 0x1b;
    FUN_00099f5c(param_2 + 2,uVar4 >> (uVar1 & 0xff) | *param_2 << (0x20 - uVar2 & 0xff),0x20);
    uVar2 = param_1[1];
    *param_2 = uVar4;
    param_2[1] = uVar1;
    if (uVar3 < 0x20) goto LAB_00085758;
LAB_00085810:
    uVar2 = uVar2 & 0xf;
    uVar3 = uVar1 - 0x1c;
    uVar5 = uVar1 - 0x18;
    FUN_00099f5c(param_2 + 2,uVar4 << (0x20 - uVar1 & 0xff) | uVar2 >> (uVar3 & 0xff),0x20);
    uVar1 = param_1[2];
    *param_2 = uVar2;
    param_2[1] = uVar3;
    if (0x1f < uVar5) goto LAB_00085846;
LAB_00085770:
    param_2[1] = uVar5;
    uVar1 = uVar1 & 0xf | uVar2 << 4;
    *param_2 = uVar1;
  }
  uVar3 = uVar5 + 3;
  uVar2 = param_1[3];
  if (uVar3 < 0x20) {
    param_2[1] = uVar3;
    uVar2 = uVar2 & 7 | uVar1 << 3;
    *param_2 = uVar2;
  }
  else {
    uVar3 = uVar5 - 0x1d;
    uVar2 = uVar2 & 7;
    FUN_00099f5c(param_2 + 2,uVar1 << (0x20 - uVar5 & 0xff) | uVar2 >> (uVar3 & 0xff),0x20);
    *param_2 = uVar2;
    param_2[1] = uVar3;
  }
  uVar1 = uVar3 + 2;
  if (uVar1 < 0x20) {
    uVar2 = uVar2 << 2;
    *param_2 = uVar2;
    param_2[1] = uVar1;
  }
  else {
    FUN_00099f5c(param_2 + 2,uVar2 << (0x20 - uVar3 & 0xff),0x20);
    uVar1 = uVar3 - 0x1e;
    uVar2 = 0;
    *param_2 = 0;
    param_2[1] = uVar1;
  }
  uVar4 = uVar1 + 1;
  uVar3 = param_1[6];
  if (uVar4 < 0x20) {
    param_2[1] = uVar4;
    uVar3 = uVar3 & 1 | uVar2 << 1;
    *param_2 = uVar3;
  }
  else {
    uVar3 = uVar3 & 1;
    uVar4 = uVar1 - 0x1f;
    FUN_00099f5c(param_2 + 2,uVar3 >> (uVar4 & 0xff) | uVar2 << (0x20 - uVar1 & 0xff),0x20);
    *param_2 = uVar3;
    param_2[1] = uVar4;
  }
  uVar1 = param_1[7];
  if (uVar4 + 1 < 0x20) {
    param_2[1] = uVar4 + 1;
    uVar2 = param_1[6];
    *param_2 = uVar1 & 1 | uVar3 << 1;
  }
  else {
    uVar1 = uVar1 & 1;
    FUN_00099f5c(param_2 + 2,uVar1 >> (uVar4 - 0x1f & 0xff) | uVar3 << (0x20 - uVar4 & 0xff),0x20);
    uVar2 = param_1[6];
    *param_2 = uVar1;
    param_2[1] = uVar4 - 0x1f;
  }
  if (uVar2 == 0) {
    if (param_1[7] == 0) {
      return 0x10;
    }
    uVar1 = param_1[9];
    uVar6 = 0x16;
    goto LAB_000859e0;
  }
  uVar3 = param_2[1];
  uVar1 = param_1[0xe];
  uVar2 = uVar3 + 2;
  if (uVar2 < 0x20) {
    uVar4 = uVar3 + 3;
    param_2[1] = uVar2;
    uVar1 = uVar1 & 3 | *param_2 << 2;
    uVar3 = param_1[0xd];
    *param_2 = uVar1;
    if (0x1f < uVar4) goto LAB_00085984;
LAB_000858ca:
    uVar2 = uVar4 + 2;
    uVar3 = uVar3 & 1 | uVar1 << 1;
    uVar1 = param_1[4];
    param_2[1] = uVar4;
    *param_2 = uVar3;
    if (uVar2 < 0x20) goto LAB_000858e0;
LAB_000859b2:
    FUN_00099f5c(param_2 + 2,uVar3 << (0x20 - uVar4 & 0xff) | (uVar1 & 3) >> (uVar4 - 0x1e & 0xff),
                 0x20);
    *param_2 = uVar1 & 3;
    param_2[1] = uVar4 - 0x1e;
  }
  else {
    uVar1 = uVar1 & 3;
    uVar2 = uVar3 - 0x1e;
    uVar4 = uVar3 - 0x1d;
    FUN_00099f5c(param_2 + 2,uVar1 >> (uVar2 & 0xff) | *param_2 << (0x20 - uVar3 & 0xff),0x20);
    uVar3 = param_1[0xd];
    *param_2 = uVar1;
    param_2[1] = uVar2;
    if (uVar4 < 0x20) goto LAB_000858ca;
LAB_00085984:
    uVar3 = uVar3 & 1;
    uVar4 = uVar2 - 0x1f;
    FUN_00099f5c(param_2 + 2,uVar1 << (0x20 - uVar2 & 0xff) | uVar3 >> (uVar4 & 0xff),0x20);
    uVar2 = uVar2 - 0x1d;
    uVar1 = param_1[4];
    *param_2 = uVar3;
    param_2[1] = uVar4;
    if (0x1f < uVar2) goto LAB_000859b2;
LAB_000858e0:
    param_2[1] = uVar2;
    *param_2 = uVar1 & 3 | uVar3 << 2;
  }
  if (param_1[7] == 0) {
    return 0x15;
  }
  uVar1 = param_1[9];
  uVar6 = 0x1b;
LAB_000859e0:
  uVar2 = param_2[1];
  uVar3 = uVar2 + 2;
  if (uVar3 < 0x20) {
    param_2[1] = uVar3;
    uVar1 = uVar1 & 3 | *param_2 << 2;
    *param_2 = uVar1;
  }
  else {
    uVar1 = uVar1 & 3;
    uVar3 = uVar2 - 0x1e;
    FUN_00099f5c(param_2 + 2,uVar1 >> (uVar3 & 0xff) | *param_2 << (0x20 - uVar2 & 0xff),0x20);
    *param_2 = uVar1;
    param_2[1] = uVar3;
  }
  uVar4 = uVar3 + 2;
  uVar2 = param_1[10];
  if (uVar4 < 0x20) {
    param_2[1] = uVar4;
    uVar2 = uVar2 & 3 | uVar1 << 2;
    *param_2 = uVar2;
  }
  else {
    uVar2 = uVar2 & 3;
    uVar4 = uVar3 - 0x1e;
    FUN_00099f5c(param_2 + 2,uVar1 << (0x20 - uVar3 & 0xff) | uVar2 >> (uVar4 & 0xff),0x20);
    *param_2 = uVar2;
    param_2[1] = uVar4;
  }
  uVar3 = uVar4 + 1;
  uVar1 = param_1[0xb];
  if (uVar3 < 0x20) {
    param_2[1] = uVar3;
    uVar1 = uVar1 & 1 | uVar2 << 1;
    *param_2 = uVar1;
  }
  else {
    uVar1 = uVar1 & 1;
    uVar3 = uVar4 - 0x1f;
    FUN_00099f5c(param_2 + 2,uVar2 << (0x20 - uVar4 & 0xff) | uVar1 >> (uVar3 & 0xff),0x20);
    *param_2 = uVar1;
    param_2[1] = uVar3;
  }
  uVar2 = param_1[0xc];
  if (uVar3 + 1 < 0x20) {
    param_2[1] = uVar3 + 1;
    *param_2 = uVar2 & 1 | uVar1 << 1;
    return uVar6;
  }
  uVar2 = uVar2 & 1;
  FUN_00099f5c(param_2 + 2,uVar1 << (0x20 - uVar3 & 0xff) | uVar2 >> (uVar3 - 0x1f & 0xff),0x20);
  *param_2 = uVar2;
  param_2[1] = uVar3 - 0x1f;
  return uVar6;
}
