// 功能：功能未能确认；检查条件 *param_1 == 2。
// 名称：FUN_0005ce3c
// 地址：0x5ce3c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0005ce3c(int *param_1,undefined4 param_2)

{
  if (*param_1 == 2) {
    FUN_00053f68(param_1 + 0x1a,param_1 + 0xf,param_2);
    return;
  }
  if (*param_1 == 0xc) {
    FUN_0009a504(param_1 + 0x1a,param_1 + 0xf);
    return;
  }
  return;
}
