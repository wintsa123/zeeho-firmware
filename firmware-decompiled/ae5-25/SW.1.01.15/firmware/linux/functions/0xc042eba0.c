// 功能：读取 unsigned long long 型模块参数：用 scnprintf 按十进制格式化 64 位数值到输出缓冲。
// 名称：param_get_ullong
// 地址：0xc042eba0
// 组件：Linux
// 反编译器：Ghidra 12.2

void param_get_ullong(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;

  puVar1 = *(undefined4 **)(param_2 + 0x10);
  scnprintf(param_1,0x1000,&DAT_c074e268,puVar1,*puVar1,puVar1[1]);
  return;
}
