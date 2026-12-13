// 功能：功能未能确认；可见返回表达式 param_4 == 0。
// 名称：FUN_0001829c
// 地址：0x1829c
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

bool FUN_0001829c(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;

  if (param_2 < *param_1) {
    return true;
  }
  if ((param_2 <= *param_1) && (iVar1 = param_1[1], iVar1 != -1)) {
    if (param_3 < iVar1) {
      return true;
    }
    if (param_3 <= iVar1) {
      if (param_1[2] == -1) {
        return param_4 == 0;
      }
      return param_4 <= param_1[2];
    }
  }
  return false;
}
