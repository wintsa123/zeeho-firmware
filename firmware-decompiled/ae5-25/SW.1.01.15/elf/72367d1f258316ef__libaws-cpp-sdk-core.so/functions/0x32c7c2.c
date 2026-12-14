// 功能：释放 unsigned char 数组：按分配头定位长度并交还 Aws 数组分配器
// 名称：DeleteArray<unsigned_char>
// 地址：0x32c7c2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void Aws::DeleteArray<unsigned char>(unsigned char*) */

void Aws::DeleteArray<unsigned_char>(uchar *param_1)

{
  uint *puVar1;
  uint local_28 [3];
  int *local_1c;
  uint local_18;
  undefined1 local_11;
  int local_10;
  int *local_c;

  if (param_1 != (uchar *)0x0) {
    local_11 = ShouldDestroyArrayMembers<unsigned_char>();
    local_c = (int *)0x0;
    if ((bool)local_11) {
      local_28[0] = 4;
      local_28[1] = 1;
      puVar1 = std::max<unsigned_int>(local_28,local_28 + 1);
      local_18 = *puVar1;
      local_1c = (int *)(param_1 + -local_18);
      local_28[2] = *local_1c;
      for (local_10 = local_28[2]; local_10 != 0; local_10 = local_10 + -1) {
      }
      local_c = local_1c;
    }
    else {
      local_c = (int *)param_1;
    }
    Free(local_c);
  }
  return;
}
