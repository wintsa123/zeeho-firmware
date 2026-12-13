// 功能：按编号设置或清除状态位图 0x20006e08 中的一位。
// 名称：FUN_080314dc
// 地址：0x80314dc
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080314dc(uint param_1,int param_2)

{
  if (param_2 == 0) {
    DAT_20006e08 = DAT_20006e08 & ~(byte)(1 << (param_1 & 0xff));
  }
  else {
    DAT_20006e08 = DAT_20006e08 | (byte)(1 << (param_1 & 0xff));
  }
  return;
}
