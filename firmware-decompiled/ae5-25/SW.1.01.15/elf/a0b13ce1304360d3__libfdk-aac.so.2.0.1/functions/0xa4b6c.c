// 功能：功能未能确认。
// 名称：FUN_000a4b6c
// 地址：0xa4b6c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_000a4b6c(uint param_1,int param_2)

{
  int iVar1;

  if (((int)param_1 < 0) && (iVar1 = 1 << (0x1fU - param_2 & 0xff), (iVar1 - 1U & param_1) != 0)) {
    param_1 = param_1 + iVar1;
  }
  return (int)param_1 >> (0x1fU - param_2 & 0xff);
}
