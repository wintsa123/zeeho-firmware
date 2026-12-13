// 功能：功能未能确认；检查条件 param_1[1] != 0。
// 名称：FUN_420d3c4c
// 地址：0x420d3c4c
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

void FUN_420d3c4c(undefined4 *param_1)

{
  if (param_1[1] != 0) {
    *param_1 = 0xffffffff;
    param_1[1] = 0;
  }
  return;
}
