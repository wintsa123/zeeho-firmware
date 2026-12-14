// 功能：内部函数：作为内部辅助例程执行数据处理；使用字符串 "0123456789abcdef"，读写参数对象字段。
// 名称：FUN_41596200
// 地址：0x41596200
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41596200(int *param_1,uint param_2)

{
  char cVar1;

  cVar1 = "0123456789abcdef"[param_2 & 0xf];
  *(char *)*param_1 = "0123456789abcdef"[param_2 >> 4];
  *(char *)(*param_1 + 1) = cVar1;
  *param_1 = *param_1 + 2;
  return;
}
