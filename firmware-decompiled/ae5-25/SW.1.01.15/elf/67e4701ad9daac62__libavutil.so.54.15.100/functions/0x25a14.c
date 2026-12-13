// 功能：功能未能确认。
// 名称：av_next_option
// 地址：0x25a14
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

int * av_next_option(int *param_1,int param_2)

{
  int *piVar1;

  if (param_1 != (int *)0x0) {
    if (param_2 == 0 && *param_1 != 0) {
      piVar1 = *(int **)(*param_1 + 8);
      if (piVar1 != (int *)0x0) {
        if (*piVar1 == 0) {
          piVar1 = (int *)0x0;
        }
        return piVar1;
      }
    }
    else if ((param_2 != 0) && (*(int *)(param_2 + 0x30) != 0)) {
      return (int *)(param_2 + 0x30);
    }
  }
  return (int *)0x0;
}
