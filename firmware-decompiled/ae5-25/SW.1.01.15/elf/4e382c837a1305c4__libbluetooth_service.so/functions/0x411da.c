// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_000411da
// 地址：0x411da
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_000411da(undefined4 *param_1)

{
  undefined4 *puVar1;

  puVar1 = operator_new(0x20);
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
            ((vector<unsigned_char,std::allocator<unsigned_char>> *)(puVar1 + 4),
             (vector *)(param_1 + 4));
  puVar1[7] = param_1[7];
  *puVar1 = *param_1;
  puVar1[2] = 0;
  puVar1[3] = 0;
  return puVar1;
}
