// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007d5ac、VectorSignedToFloat、sin、pow、cos，按多分支选择处理路径。
// 名称：FUN_000288a0
// 地址：0x288a0
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4
FUN_000288a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  byte bVar1;
  uint in_fpscr;
  double dVar2;
  double dVar3;

  dVar3 = (double)FUN_0007d5ac(param_3,param_4);
  dVar2 = (double)VectorSignedToFloat(param_5,(byte)(in_fpscr >> 0x16) & 3);
  dVar3 = dVar3 / dVar2;
  bVar1 = (byte)(in_fpscr >> 0x18) & 0xf;
  if ((char)(bVar1 | (byte)(((uint)(dVar3 < 1.0) << 0x1f) >> 0x18) |
             (byte)(((uint)(dVar3 == 1.0) << 0x1e) >> 0x18) |
            (byte)(((uint)(1.0 <= dVar3) << 0x1d) >> 0x18)) < '\0') {
    if ((char)(bVar1 | (byte)(((uint)(dVar3 < 0.0) << 0x1f) >> 0x18) |
               (byte)(((uint)(dVar3 == 0.0) << 0x1e) >> 0x18) |
              (byte)(((uint)(0.0 <= dVar3) << 0x1d) >> 0x18)) < '\0') {
      dVar3 = 0.0;
    }
  }
  else {
    dVar3 = 1.0;
  }
  switch(param_1) {
  case 1:
    dVar3 = sin(dVar3 * 3.141592653589793 * 0.5);
    return SUB84(dVar3,0);
  case 2:
    dVar3 = pow((dVar3 + dVar3) - 1.0,3.0);
    dVar3 = cos((dVar3 + 1.0) * 0.7853981633974483);
    return SUB84(1.0 - dVar3,0);
  case 3:
    dVar3 = cos(dVar3 * 3.141592653589793);
    return SUB84((1.0 - dVar3) * 0.5,0);
  case 4:
    dVar3 = pow(0.1,(1.0 - dVar3) * 5.0);
    return SUB84(dVar3,0);
  case 5:
    return SUB84((1.0 - dVar3) * (dVar3 - 1.0) + 1.0,0);
  case 6:
    return SUB84(dVar3 * dVar3,0);
  case 7:
    dVar3 = dVar3 * dVar3 * dVar3;
    break;
  case 8:
    return SUB84(SQRT(dVar3),0);
  case 9:
    dVar3 = cbrt(dVar3);
    return SUB84(dVar3,0);
  }
  return SUB84(dVar3,0);
}
