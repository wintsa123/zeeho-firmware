// 功能：功能未能确认；可见返回表达式 param_4 + iVar1。
// 名称：FUN_418f7480
// 地址：0x418f7480
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_418f7480(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;

  if (param_4 == param_2) {
    param_4 = param_3;
  }
  else {
    iVar1 = param_3;
    if (param_2 <= param_3) {
      iVar1 = param_2;
    }
    if (iVar1 <= param_4) {
      iVar1 = param_3;
      if (param_3 < param_2) {
        iVar1 = param_2;
      }
      if (param_4 <= iVar1) {
        if (param_2 < param_3) {
          iVar1 = -1;
        }
        else {
          iVar1 = 1;
        }
        return param_4 + iVar1;
      }
    }
  }
  return param_4;
}
