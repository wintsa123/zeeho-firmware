// 功能：创建 LRU 缓存对象：断言分配器和最大条目数非零，一次分配 0x30 字节缓存结构与 8 字节回调封装，填写分配器、默认销毁 vtable、容量上限并初始化内嵌链式哈希表（键哈希、比较与销毁回调）；任一分配失败返回空。
// 名称：aws_cache_new_lru
// 地址：0x56a388
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int * aws_cache_new_lru(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                       undefined4 param_5,int param_6)

{
  int iVar1;
  undefined4 *local_10;
  int *local_c;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("allocator",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/lru_cache.c"
                     ,0x20);
  }
  if (param_6 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("max_items",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/lru_cache.c"
                     ,0x21);
  }
  local_c = (int *)0x0;
  local_10 = (undefined4 *)0x0;
  iVar1 = aws_mem_acquire_many(param_1,2,&local_c,0x30,&local_10,8);
  if (iVar1 == 0) {
    local_c = (int *)0x0;
  }
  else {
    *local_10 = &LAB_0056a4fe_1;
    local_10[1] = 0x56a547;
    *local_c = param_1;
    local_c[10] = param_6;
    local_c[1] = (int)&PTR_aws_cache_base_default_destroy_0068814c;
    local_c[0xb] = (int)local_10;
    iVar1 = aws_linked_hash_table_init(local_c + 2,param_1,param_2,param_3,param_4,param_5,param_6);
    if (iVar1 != 0) {
      local_c = (int *)0x0;
    }
  }
  return local_c;
}
