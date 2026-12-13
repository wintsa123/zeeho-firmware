// 功能：功能未能确认；检查条件 param_2 != 0。
// 名称：FUN_0802ef24
// 地址：0x802ef24
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0802ef24(uint param_1,int param_2)

{
  if (DAT_20006bf4 == '\x01') {
    if (param_2 != 0) {
      DAT_20006aa3 = '\x01' << (param_1 & 0xff) | DAT_20006aa3;
      return;
    }
    DAT_20006aa3 = DAT_20006aa3 & ~(byte)(1 << (param_1 & 0xff));
  }
  return;
}
