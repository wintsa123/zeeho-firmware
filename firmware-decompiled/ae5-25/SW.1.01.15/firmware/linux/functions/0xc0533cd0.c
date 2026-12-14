// 功能：解析字符串中的十进制数字序列并返回累加值，不移动调用者指针以外状态
// 名称：skip_atoi
// 地址：0xc0533cd0
// 组件：Linux
// 反编译器：Ghidra 12.2

int skip_atoi(undefined4 *param_1)

{
  byte *pbVar2;
  byte *pbVar1;
  int iVar3;

  iVar3 = 0;
  pbVar2 = (byte *)*param_1;
  do {
    pbVar1 = pbVar2 + 1;
    *param_1 = pbVar1;
    iVar3 = iVar3 * 10 + -0x30 + (uint)*pbVar2;
    pbVar2 = pbVar1;
  } while (*pbVar1 - 0x30 < 10);
  return iVar3;
}
