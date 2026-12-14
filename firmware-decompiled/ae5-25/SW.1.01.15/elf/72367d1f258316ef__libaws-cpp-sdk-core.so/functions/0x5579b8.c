// 功能：遍历数组列表并释放元素内的字符串：对类型标记为6的元素调用 aws_string_destroy。
// 名称：FUN_005579b8
// 地址：0x5579b8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_005579b8(undefined4 param_1)

{
  uint uVar1;
  int *local_10;
  uint local_c;

  local_c = 0;
  while (uVar1 = FUN_00557684(param_1), local_c < uVar1) {
    local_10 = (int *)0x0;
    FUN_0055774c(param_1,&local_10,local_c);
    if (*local_10 == 6) {
      aws_string_destroy(local_10[1]);
    }
    local_c = local_c + 1;
  }
  return;
}
