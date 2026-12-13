// 功能：按时间字段、月份及闰年检查日期合法性，按失败条件返回不同状态码。
// 名称：FUN_08036164
// 地址：0x8036164
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_08036164(byte *param_1)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;

  if (0x3b < *param_1) {
    return 0xffffffff;
  }
  if (0x3b < param_1[1]) {
    return 0xffffffff;
  }
  if (0x17 < param_1[2]) {
    return 0xffffffff;
  }
  if (7 < param_1[3]) {
    return 0xfffffffe;
  }
  uVar3 = (uint)param_1[5];
  if (0xb < (uVar3 - 1 & 0xff)) {
    return 0xfffffffd;
  }
  bVar1 = param_1[6];
  if (99 < bVar1) {
    return 0xfffffffc;
  }
  if (((bVar1 & 3) == 0) && ((uVar4 = bVar1 + 2000, uVar4 % 100 != 0 || (uVar4 % 400 == 0)))) {
    if (uVar3 != 2) {
      return 1;
    }
    if ((byte)(param_1[4] - 1) < 0x1d) {
      uVar2 = 1;
    }
    else {
      uVar2 = 0xfffffffb;
    }
    return uVar2;
  }
  if (uVar3 == 2) {
    if ((byte)(param_1[4] - 1) < 0x1c) {
      uVar2 = 1;
    }
    else {
      uVar2 = 0xfffffffa;
    }
    return uVar2;
  }
  if (((0x15aaU >> uVar3 & 1) != 0) && (0x1e < (byte)(param_1[4] - 1))) {
    return 0xfffffff9;
  }
  if (((uVar3 & 0xfd) != 4) && ((uVar3 & 0xfd) != 9)) {
    return 1;
  }
  if ((byte)(param_1[4] - 1) < 0x1e) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0xfffffff8;
  }
  return uVar2;
}
