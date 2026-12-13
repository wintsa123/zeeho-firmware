// 功能：功能未能确认；检查条件 *param_1 == 0。
// 名称：GetHeadPtr
// 地址：0x157f94
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int GetHeadPtr(int *param_1)

{
  if (*param_1 == 0) {
    return 0;
  }
  return (int)param_1 + *param_1;
}
