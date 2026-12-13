// 功能：功能未能确认；可见对 aws_byte_buf_clean_up_secure、aws_string_destroy 的调用。
// 名称：aws_pem_objects_clean_up
// 地址：0x470270
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_pem_objects_clean_up(undefined4 param_1)

{
  uint uVar1;
  int local_10;
  uint local_c;

  local_c = 0;
  while( true ) {
    uVar1 = FUN_0046fd18(param_1);
    if (uVar1 <= local_c) break;
    local_10 = 0;
    FUN_0046fde0(param_1,&local_10,local_c);
    if (local_10 != 0) {
      aws_byte_buf_clean_up_secure(local_10 + 8);
      aws_string_destroy(*(undefined4 *)(local_10 + 4));
    }
    local_c = local_c + 1;
  }
  FUN_0046fc64(param_1);
  FUN_0046faee(param_1);
  return;
}
