// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff。
// 名称：FUN_0001a154
// 地址：0x1a154
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_0001a154(undefined4 *param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;

  uVar2 = -param_3 + 8;
  uVar1 = (1 << (param_3 & 0xff)) + -1 << (uVar2 & 0xff);
  if (param_1[6] != 0) {
    *(byte *)*param_1 = *(byte *)*param_1 & ~(byte)uVar1 | (byte)(param_2 << (uVar2 & 0xff));
    return;
  }
  if (-1 < (int)param_1[10]) {
    param_1[10] = param_1[10] & ~uVar1 | param_2 << (uVar2 & 0xff);
    return;
  }
  if (0x80000000U >> (param_3 & 0xff) < (uint)param_1[7]) {
    param_1[0xb] = 0xffffffff;
  }
  else {
    param_1[8] = param_2 << (-param_3 + 0x1f & 0xff) | param_1[8] & ~(uVar1 << 0x17);
  }
  return;
}
