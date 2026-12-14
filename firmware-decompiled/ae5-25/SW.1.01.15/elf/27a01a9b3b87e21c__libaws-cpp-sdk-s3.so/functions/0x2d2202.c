// 功能：实现 NewArray<unsigned_char>：初始化、分配或创建对象并建立所需关联；调用 Aws::NewArray<unsigned char>、Aws::NewArray<unsigned_char>、ShouldConstructArrayMembers<unsigned_char>、ShouldDestroyArrayMembers<unsigned_char>、std::max<unsigned_int>，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：NewArray<unsigned_char>
// 地址：0x2d2202
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* unsigned char* Aws::NewArray<unsigned char>(unsigned int, char const*) */

uchar * Aws::NewArray<unsigned_char>(uint param_1,char *param_2)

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
    local_15 = ShouldConstructArrayMembers<unsigned_char>();
    local_16 = ShouldDestroyArrayMembers<unsigned_char>();
    local_2c[0] = 4;
    local_2c[1] = 1;
    local_c = param_1;
    puVar1 = std::max<unsigned_int>(local_2c,local_2c + 1);
    local_1c = *puVar1;
    if (local_16 != '\0') {
      local_c = local_1c + local_c;
    }
    local_20 = (uint *)Aws::Malloc(param_2,local_c);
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
  return (uchar *)local_10;
}
