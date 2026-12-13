// 功能：向文件流写入格式化内容（fprintf）。
// 名称：FUN_00019d14
// 地址：0x19d14
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_00019d14(undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  fprintf((FILE *)*param_4,(char *)(FUN_00019d14 + param_2 + 4));
  return;
}
