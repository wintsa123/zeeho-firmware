// 功能：获取或创建命名属性列表：在列表哈希表查找名称，不存在时分配 0x14 结构、复制键字符串、初始化容量 10、元素大小 8 的数组列表并插入哈希表，失败清理返回空；已存在则返回列表指针。
// 名称：FUN_00420bae
// 地址：0x420bae
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void * FUN_00420bae(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  int local_14;
  int local_10;
  void *local_c;

  local_14 = 0;
  aws_hash_table_find(param_1 + 2,param_2,&local_14);
  if (local_14 == 0) {
    local_c = (void *)aws_mem_acquire(*param_1,0x14);
    if (local_c == (void *)0x0) {
      local_c = (void *)0x0;
    }
    else {
      memset(local_c,0,0x14);
      local_10 = aws_string_new_from_string(*param_1,param_2);
      if (((local_10 == 0) || (iVar1 = FUN_004202c4(local_c,*param_1,10,8), iVar1 != 0)) ||
         (iVar1 = aws_hash_table_put(param_1 + 2,local_10,local_c,0), iVar1 != 0)) {
        aws_string_destroy(local_10);
        FUN_004204e2(local_c);
        aws_mem_release(*param_1,local_c);
        local_c = (void *)0x0;
      }
    }
  }
  else {
    local_c = *(void **)(local_14 + 4);
  }
  return local_c;
}
