// 功能：删除 tinyxml2 MemPoolT<40>::Block* 动态数组：释放每个 Block 对象后回收指针数组内存。
// 名称：DeleteArray<Aws::External::tinyxml2::MemPoolT<40>::Block*>
// 地址：0x3c805e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   Aws::DeleteArray<Aws::External::tinyxml2::MemPoolT<40>::Block*>(Aws::External::tinyxml2::MemPoolT<40>::Block**)
    */

void Aws::DeleteArray<Aws::External::tinyxml2::MemPoolT<40>::Block*>(Block **param_1)

{
  uint *puVar1;
  uint local_28 [2];
  Block *local_20;
  Block **local_1c;
  uint local_18;
  undefined1 local_11;
  Block *local_10;
  Block **local_c;

  if (param_1 != (Block **)0x0) {
    local_11 = ShouldDestroyArrayMembers<Aws::External::tinyxml2::MemPoolT<40>::Block*>();
    local_c = (Block **)0x0;
    if ((bool)local_11) {
      local_28[0] = 4;
      local_28[1] = 4;
      puVar1 = std::max<unsigned_int>(local_28,local_28 + 1);
      local_18 = *puVar1;
      local_1c = (Block **)((int)param_1 - local_18);
      local_20 = *local_1c;
      for (local_10 = local_20; local_10 != (Block *)0x0; local_10 = local_10 + -1) {
      }
      local_c = local_1c;
    }
    else {
      local_c = param_1;
    }
    Free(local_c);
  }
  return;
}
