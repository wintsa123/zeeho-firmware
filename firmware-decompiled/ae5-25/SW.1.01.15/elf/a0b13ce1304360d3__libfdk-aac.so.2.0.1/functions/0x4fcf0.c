// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x3fffffff、0x80000000、0x40000000。
// 名称：FUN_0004fcf0
// 地址：0x4fcf0
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0004fcf0(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  uVar4 = param_3 >> 1;
  if (param_8 != 0) {
    uVar2 = (uVar4 + (param_6 >> 1)) - (param_7 >> 1);
    uVar1 = param_5 >> 1 & ~(param_5 >> 0x1f);
    uVar2 = uVar2 & ~((int)uVar2 >> 0x1f);
    if ((int)uVar1 < (int)uVar2) {
      uVar4 = uVar4 - uVar1;
    }
    else {
      uVar4 = uVar4 - uVar2;
    }
  }
  uVar1 = param_4 >> 1;
  if ((int)uVar4 <= param_4 >> 1) {
    uVar1 = uVar4;
  }
  uVar4 = (param_2 >> 1) + uVar1;
  uVar2 = (param_6 >> 1) + uVar1;
  uVar3 = (int)uVar1 >> 0x1f ^ uVar1;
  if (0x3fffffff < (int)uVar3) {
    uVar1 = (int)uVar1 >> 0x1f ^ 0x80000000;
  }
  if ((int)uVar3 < 0x40000000) {
    uVar1 = uVar1 << 1;
  }
  else {
    uVar1 = ~uVar1;
  }
  *(uint *)(param_1 + 8) = uVar1;
  if ((int)(uVar4 ^ (int)uVar4 >> 0x1f) < 0x40000000) {
    uVar4 = uVar4 * 2;
  }
  else {
    uVar4 = ~((int)uVar4 >> 0x1f ^ 0x80000000U);
  }
  *(uint *)(param_1 + 0xc) = uVar4;
  if ((int)(uVar2 ^ (int)uVar2 >> 0x1f) < 0x40000000) {
    uVar2 = uVar2 * 2;
  }
  else {
    uVar2 = ~((int)uVar2 >> 0x1f ^ 0x80000000U);
  }
  *(uint *)(param_1 + 4) = uVar2;
  return;
}
