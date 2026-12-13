// 功能：功能未能确认；函数体调用了 FUN_0009d8ac、FUN_0009d8a4。
// 名称：FUN_0009d990
// 地址：0x9d990
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0009d990(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  FUN_0009d8ac(*param_1);
  FUN_0009d8a4(param_1);
  return;
}
