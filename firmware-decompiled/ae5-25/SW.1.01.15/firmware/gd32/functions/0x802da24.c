// 功能：清除轮胎匹配位、温度、压力、故障及两组缓存，保留共享字节中的其他位。
// 名称：FUN_0802da24
// 地址：0x802da24
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0802da24(void)

{
  DAT_20007aa2 = DAT_20007aa2 & 0xf;
  DAT_20007aaa = 0;
  DAT_20007aab = 0;
  DAT_20007aa4 = 0;
  DAT_20007aa5 = 0;
  DAT_20007aa3 = DAT_20007aa3 & 0xc3;
  DAT_20007aac = 0;
  DAT_20007aad = 0;
  _DAT_20006a84 = 0;
  _DAT_20006a88 = 0;
  return;
}
