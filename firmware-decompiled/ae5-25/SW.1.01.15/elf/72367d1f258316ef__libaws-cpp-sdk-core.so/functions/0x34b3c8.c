// 功能：NewArray<char>：count 为 0 返回空指针，否则用 Aws::Malloc 按标签申请 count 个字符并返回首地址。
// 名称：NewArray<char>
// 地址：0x34b3c8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* char* Aws::NewArray<char>(unsigned int, char const*) */

char * Aws::NewArray<char>(uint param_1,char *param_2)

{
  uint *puVar1;
  uint local_2c [2];
  uint *local_24;
  uint *local_20;
  uint local_1c;
  char local_16;
  char local_15;
  uint local_14;
  uint *local_10;
  uint local_c;

  if (param_1 == 0) {
    local_10 = (uint *)0x0;
  }
  else {
    local_15 = ShouldConstructArrayMembers<char>();
    local_16 = ShouldDestroyArrayMembers<char>();
    local_2c[0] = 4;
    local_2c[1] = 1;
    local_c = param_1;
    puVar1 = std::max<unsigned_int>(local_2c,local_2c + 1);
    local_1c = *puVar1;
    if (local_16 != '\0') {
      local_c = local_1c + local_c;
    }
    local_20 = (uint *)Malloc(param_2,local_c);
    if (local_16 == '\0') {
      local_10 = local_20;
    }
    else {
      *local_20 = param_1;
      local_10 = (uint *)(local_1c + (int)local_20);
      local_24 = local_20;
    }
    if (local_15 != '\0') {
      for (local_14 = 0; local_14 < param_1; local_14 = local_14 + 1) {
        operator_new(1,(void *)(local_14 + (int)local_10));
      }
    }
  }
  return (char *)local_10;
}
