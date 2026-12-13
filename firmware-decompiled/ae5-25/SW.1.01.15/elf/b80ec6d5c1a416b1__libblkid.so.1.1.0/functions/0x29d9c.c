// 功能：功能未能确认；检查条件 param_3 == 0。
// 名称：FUN_00029d9c
// 地址：0x29d9c
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

void FUN_00029d9c(undefined4 param_1,int param_2,int param_3)

{
  if (param_3 == 0) {
    return;
  }
  param_3 = param_3 + param_2;
  do {
    param_2 = param_2 + 1;
  } while (param_2 != param_3);
  return;
}
