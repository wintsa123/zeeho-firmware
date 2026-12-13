// 功能：功能未能确认；函数体调用了 FUN_00080e28、FUN_0009ea74。
// 名称：FUN_00097766
// 地址：0x97766
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00097766(int param_1,int param_2)

{
  if (param_1 == param_2) {
    return;
  }
  FUN_00080e28();
  FUN_0009ea74(param_1);
  return;
}
