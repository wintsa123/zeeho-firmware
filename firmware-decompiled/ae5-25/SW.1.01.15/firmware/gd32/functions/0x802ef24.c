// 功能：在模块就绪时根据第二参数置位或清除状态字节的指定比特。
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
