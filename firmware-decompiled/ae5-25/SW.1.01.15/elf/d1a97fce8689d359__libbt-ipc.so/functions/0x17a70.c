// 功能：实现 str_to_int：处理相关业务逻辑；调用 block，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：str_to_int
// 地址：0x17a70
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00017ab4) */
/* str_to_int(char const*, int) */

void str_to_int(char *param_1,int param_2)

{
  char *pcVar1;

  if (0 < param_2) {
    pcVar1 = param_1 + param_2;
    do {
      param_1 = param_1 + 1;
    } while (param_1 != pcVar1);
  }
  return;
}
