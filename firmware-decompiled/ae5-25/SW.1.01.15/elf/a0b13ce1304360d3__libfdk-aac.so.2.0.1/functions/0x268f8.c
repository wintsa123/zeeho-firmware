// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_000268f8
// 地址：0x268f8
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_000268f8(int param_1,uint param_2,short param_3,short *param_4)

{
  ushort uVar1;
  uint uVar2;
  short sVar3;

  uVar1 = (short)(1 << (param_2 & 0xff)) - 1;
  sVar3 = ((ushort)(param_1 >> (param_2 & 0xff)) & uVar1) + param_3;
  param_3 = (uVar1 & (ushort)param_1) + param_3;
  uVar2 = param_1 >> ((param_2 & 0x7f) << 1) & 1;
  if (-1 < (int)param_3 - (int)sVar3) {
    if (uVar2 != 0) {
      sVar3 = sVar3 + 0x10;
      param_3 = param_3 + 0x10;
    }
    *param_4 = sVar3;
    param_4[1] = param_3;
    return;
  }
  if (uVar2 == 0) {
    *param_4 = sVar3;
    param_4[1] = param_3 + 0x10;
    return;
  }
  param_4[1] = param_3;
  *param_4 = sVar3 + 0x10;
  return;
}
