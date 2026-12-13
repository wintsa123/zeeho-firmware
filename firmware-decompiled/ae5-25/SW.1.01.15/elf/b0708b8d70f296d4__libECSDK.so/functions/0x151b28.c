// 功能：功能未能确认；检查条件 *param_1 == 0。
// 名称：SkipLeadingLabels
// 地址：0x151b28
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void SkipLeadingLabels(byte *param_1,int param_2)

{
  if (0 < param_2) {
    do {
      if (*param_1 == 0) {
        return;
      }
      param_2 = param_2 + -1;
      param_1 = param_1 + *param_1 + 1;
    } while (param_2 != 0);
  }
  return;
}
