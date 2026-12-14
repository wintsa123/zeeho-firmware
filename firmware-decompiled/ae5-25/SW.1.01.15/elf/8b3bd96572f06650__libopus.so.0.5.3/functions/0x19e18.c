// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffffff。
// 名称：FUN_00019e18
// 地址：0x19e18
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_00019e18(uint *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;

  if (-1 < (int)param_1[10]) {
    uVar2 = param_1[10] + ((int)param_2 >> 8);
    uVar3 = param_1[6];
    uVar1 = param_1[2] + uVar3;
    bVar4 = uVar1 < param_1[1];
    if (bVar4) {
      param_1[6] = uVar3 + 1;
      uVar1 = *param_1;
    }
    else {
      uVar2 = 0xffffffff;
    }
    if (bVar4) {
      *(char *)(uVar1 + uVar3) = (char)uVar2;
      uVar2 = param_1[0xb];
    }
    param_1[0xb] = uVar2;
  }
  uVar1 = param_1[9];
  if (uVar1 != 0) {
    do {
      uVar3 = param_1[6];
      uVar2 = param_1[2] + uVar3;
      bVar4 = uVar2 < param_1[1];
      if (bVar4) {
        param_1[6] = uVar3 + 1;
        uVar1 = *param_1;
      }
      else {
        uVar2 = 0xffffffff;
      }
      if (bVar4) {
        *(char *)(uVar1 + uVar3) = (char)(param_2 >> 8) + -1;
        uVar1 = param_1[9];
        uVar2 = param_1[0xb];
      }
      uVar1 = uVar1 - 1;
      param_1[9] = uVar1;
      param_1[0xb] = uVar2;
    } while (uVar1 != 0);
  }
  param_1[10] = param_2 & 0xff;
  return;
}
