// 功能：pmr：设置 default_resource。
// 名称：set_default_resource
// 地址：0x41d28d1c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::pmr::set_default_resource(std::pmr::memory_resource*) */

undefined4 std::pmr::set_default_resource(memory_resource *param_1)

{
  bool bVar1;
  undefined4 uVar2;

  if (param_1 == (memory_resource *)0x0) {
    param_1 = (memory_resource *)new_delete_resource();
  }
  uVar2 = DAT_41d69150;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x41d69150);
    bVar1 = (bool)hasExclusiveAccess(0x41d69150);
  } while (!bVar1);
  DAT_41d69150 = param_1;
  DataMemoryBarrier(0x1b);
  return uVar2;
}
