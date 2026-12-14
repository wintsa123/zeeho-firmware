// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_00098348
// 地址：0x98348
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00098348(byte *param_1,int param_2)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  byte *pbVar4;
  int iVar5;
  undefined4 uVar6;
  int local_20;
  byte *local_1c;

  bVar3 = false;
  bVar2 = false;
  local_20 = param_2;
  if (param_2 < 1) {
    local_20 = -1;
  }
  local_1c = param_1;
  if (param_1 == (byte *)0x0) {
    uVar6 = 0x13;
  }
  else {
    while ((*local_1c != 0 && (iVar5 = local_20 + -1, local_20 != 0))) {
      pbVar4 = local_1c + 1;
      bVar1 = *local_1c;
      if (((bVar1 < 0x61) || (0x7a < bVar1)) &&
         (((((((bVar1 < 0x41 || (0x5a < bVar1)) && (bVar1 != 0x20)) &&
             ((bVar1 < 0x30 || (0x39 < bVar1)))) && (bVar1 != 0x20)) &&
           (((bVar1 != 0x27 && (bVar1 != 0x28)) &&
            ((bVar1 != 0x29 && (((bVar1 != 0x2b && (bVar1 != 0x2c)) && (bVar1 != 0x2d)))))))) &&
          (((bVar1 != 0x2e && (bVar1 != 0x2f)) &&
           ((bVar1 != 0x3a && ((bVar1 != 0x3d && (bVar1 != 0x3f)))))))))) {
        bVar3 = true;
      }
      local_20 = iVar5;
      local_1c = pbVar4;
      if ((bVar1 & 0x80) != 0) {
        bVar2 = true;
      }
    }
    if (bVar2) {
      uVar6 = 0x14;
    }
    else if (bVar3) {
      uVar6 = 0x16;
    }
    else {
      uVar6 = 0x13;
    }
  }
  return uVar6;
}
