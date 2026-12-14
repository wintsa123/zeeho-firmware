// 功能：实现 SkipLeadingLabels：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段。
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
