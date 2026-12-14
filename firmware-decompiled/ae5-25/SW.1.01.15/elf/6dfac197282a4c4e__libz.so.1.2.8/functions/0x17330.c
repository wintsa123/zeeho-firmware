// 功能：实现 gzerror：处理相关业务逻辑；使用字符串 "out of memory"，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：gzerror
// 地址：0x17330
// 组件：libz.so.1.2.8
// 反编译器：Ghidra 12.2

char * gzerror(int param_1,undefined4 *param_2)

{
  char *pcVar1;

  pcVar1 = (char *)0x0;
  if (param_1 != 0) {
    if ((*(int *)(param_1 + 0x10) != 0x1c4f) && (*(int *)(param_1 + 0x10) != 0x79b1)) {
      return (char *)0x0;
    }
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = *(undefined4 *)(param_1 + 0x5c);
    }
    if (*(int *)(param_1 + 0x5c) == -4) {
      return "out of memory";
    }
    pcVar1 = *(char **)(param_1 + 0x60);
    if (pcVar1 == (char *)0x0) {
      pcVar1 = "";
    }
  }
  return pcVar1;
}
