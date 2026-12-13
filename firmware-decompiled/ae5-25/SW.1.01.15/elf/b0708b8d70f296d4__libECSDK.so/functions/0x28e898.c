// 功能：功能未能确认；检查条件 param_2 < 1。
// 名称：FUN_0028e898
// 地址：0x28e898
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_0028e898(int *param_1,int param_2)

{
  if ((param_1 == (int *)0x0) || (*param_1 != 0x2f)) {
    return 0;
  }
  if (param_2 < 1) {
    if (param_2 != 0) {
      return 0;
    }
  }
  else {
    do {
      param_1 = (int *)param_1[3];
      param_2 = param_2 + -1;
      if (param_1 == (int *)0x0) {
        return 0;
      }
      if (*param_1 != 0x2f) {
        return 0;
      }
    } while (param_2 != 0);
  }
  return param_1[2];
}
