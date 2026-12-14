// 功能：实现 av_strstart：处理相关业务逻辑；操作全局量 LAB_00019982，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：av_strstart
// 地址：0x19964
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

bool av_strstart(char *param_1,char *param_2,undefined4 *param_3)

{
  char cVar1;
  char *pcVar2;

  cVar1 = *param_2;
  if (cVar1 == '\0') {
    cVar1 = '\0';
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = param_1;
      cVar1 = *param_2;
    }
    return cVar1 == '\0';
  }
  do {
    param_2 = param_2 + 1;
    pcVar2 = param_1 + 1;
    if (*param_1 != cVar1) goto LAB_00019982;
    cVar1 = *param_2;
    param_1 = pcVar2;
  } while (cVar1 != '\0');
  cVar1 = '\0';
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = pcVar2;
    return *param_2 == '\0';
  }
LAB_00019982:
  return cVar1 == '\0';
}
