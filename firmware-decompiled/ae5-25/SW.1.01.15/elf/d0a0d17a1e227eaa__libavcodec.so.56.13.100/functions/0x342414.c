// 功能：功能未能确认；可见循环处理逻辑。
// 名称：av_get_profile_name
// 地址：0x342414
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int av_get_profile_name(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;

  if ((param_2 != -99) && (piVar1 = *(int **)(param_1 + 0x30), piVar1 != (int *)0x0)) {
    iVar2 = *piVar1;
    while (iVar2 != -99) {
      if (param_2 == iVar2) {
        return piVar1[1];
      }
      piVar1 = piVar1 + 2;
      iVar2 = *piVar1;
    }
  }
  return 0;
}
