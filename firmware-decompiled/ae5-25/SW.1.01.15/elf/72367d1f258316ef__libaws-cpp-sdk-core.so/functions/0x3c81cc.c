// 功能：分配 const char* 指针数组：通过 Aws::Malloc/NewArray 分配存储，按 ShouldConstructArrayMembers 构造元素，返回数组指针（用于文件名等字符串指针列表）。
// 名称：NewArray<char_const*>
// 地址：0x3c81cc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* char const** Aws::NewArray<char const*>(unsigned int, char const*) */

char ** Aws::NewArray<char_const*>(uint param_1,char *param_2)

{
  uint *puVar1;
  uint local_2c [2];
  char **local_24;
  char **local_20;
  uint local_1c;
  char local_16;
  char local_15;
  uint local_14;
  char **local_10;
  uint local_c;

  if (param_1 == 0) {
    local_10 = (char **)0x0;
  }
  else {
    local_15 = ShouldConstructArrayMembers<char_const*>();
    local_16 = ShouldDestroyArrayMembers<char_const*>();
    local_c = param_1 << 2;
    local_2c[0] = 4;
    local_2c[1] = 4;
    puVar1 = std::max<unsigned_int>(local_2c,local_2c + 1);
    local_1c = *puVar1;
    if (local_16 != '\0') {
      local_c = local_1c + local_c;
    }
    local_20 = (char **)Malloc(param_2,local_c);
    if (local_16 == '\0') {
      local_10 = local_20;
    }
    else {
      *local_20 = (char *)param_1;
      local_10 = (char **)(local_1c + (int)local_20);
      local_24 = local_20;
    }
    if (local_15 != '\0') {
      for (local_14 = 0; local_14 < param_1; local_14 = local_14 + 1) {
        operator_new(4,local_10 + local_14);
      }
    }
  }
  return local_10;
}
