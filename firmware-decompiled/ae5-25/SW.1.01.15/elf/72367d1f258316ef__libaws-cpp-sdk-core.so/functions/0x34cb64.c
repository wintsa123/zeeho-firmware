// 功能：功能未能确认；函数体调用了 FUN_0034cb4e。
// 名称：FUN_0034cb64
// 地址：0x34cb64
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 * FUN_0034cb64(undefined1 *param_1,undefined1 param_2)

{
  undefined1 *puVar1;
  undefined1 local_10 [4];
  undefined1 *local_c;

  local_10[0] = param_2;
  local_c = param_1;
  puVar1 = (undefined1 *)FUN_0034cb4e(local_10);
  *local_c = *puVar1;
  return local_c;
}
