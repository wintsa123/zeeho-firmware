// 功能：调用 strlen 计算字符串长度。
// 名称：avio_printf
// 地址：0x2f4a4
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int avio_printf(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  size_t sVar2;
  char acStack_1020 [4100];
  undefined4 uStack_8;
  undefined4 uStack_4;

  uStack_8 = param_3;
  uStack_4 = param_4;
  iVar1 = vsnprintf(acStack_1020,0x1000,param_2,&uStack_8);
  sVar2 = strlen(acStack_1020);
  avio_write(param_1,acStack_1020,sVar2);
  return iVar1;
}
