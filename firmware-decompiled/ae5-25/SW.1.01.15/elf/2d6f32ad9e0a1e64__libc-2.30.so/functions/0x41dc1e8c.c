// 功能：实现 _IO_adjust_column：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：_IO_adjust_column
// 地址：0x41dc1e8c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

char * _IO_adjust_column(int param_1,char *param_2,int param_3)

{
  char *pcVar1;

  pcVar1 = param_2 + param_3;
  do {
    if (pcVar1 <= param_2) {
      return (char *)(param_1 + param_3);
    }
    pcVar1 = pcVar1 + -1;
  } while (*pcVar1 != '\n');
  return param_2 + param_3 + (-1 - (int)pcVar1);
}
