// 功能：功能未能确认；检查条件 param_1[4] == 0。
// 名称：WebRtc_available_read
// 地址：0x372d6
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

int WebRtc_available_read(int *param_1)

{
  int iVar1;

  iVar1 = 0;
  if (param_1 != (int *)0x0) {
    if (param_1[4] == 0) {
      return param_1[1] - *param_1;
    }
    iVar1 = (param_1[2] + param_1[1]) - *param_1;
  }
  return iVar1;
}
