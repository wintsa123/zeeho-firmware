// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00042e04、FUN_0002cef4、FUN_00042e2c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002d23c
// 地址：0x2d23c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_0002d23c(int param_1)

{
  undefined4 *puVar1;

  puVar1 = *(undefined4 **)(param_1 + 0x19c);
  if (puVar1 == (undefined4 *)0x0) {
    return;
  }
  FUN_00042e04(param_1,7,2);
  do {
    FUN_0002cef4(*(undefined4 *)(param_1 + 0x684),*puVar1);
    puVar1 = (undefined4 *)puVar1[1];
  } while (puVar1 != (undefined4 *)0x0);
  FUN_00042e2c(param_1,7);
  return;
}
