// 功能：功能未能确认；可见调用方 av_probe_input_format3。
// 名称：FUN_00048464
// 地址：0x48464
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

uint FUN_00048464(char *param_1,char *param_2)

{
  if (((((*param_1 == *param_2) && (param_1[1] == param_2[1])) && (param_1[2] == param_2[2])) &&
      ((param_1[3] != -1 && (param_1[4] != -1)))) &&
     ((-1 < param_1[6] && ((-1 < param_1[7] && (-1 < param_1[8])))))) {
    return (uint)~(int)param_1[9] >> 0x1f;
  }
  return 0;
}
