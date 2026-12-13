// 功能：功能未能确认；函数体调用了 FUN_0034cb4e、FUN_0034cb64。
// 名称：FUN_0034ca3e
// 地址：0x34ca3e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 FUN_0034ca3e(undefined1 param_1)

{
  undefined1 *puVar1;
  undefined1 local_14 [8];
  undefined1 local_c [4];

  local_14[0] = param_1;
  puVar1 = (undefined1 *)FUN_0034cb4e(local_14);
  FUN_0034cb64(local_c,*puVar1);
  return local_c[0];
}
