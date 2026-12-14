// 功能：初始化签名结果：清零 12 字节结构并保存分配器，初始化普通属性表（10 桶、字符串键和字符串值销毁）与属性列表表（值类型 8 字节、自定义销毁回调 FUN_004209c5），任一失败清理返回 -1。
// 名称：aws_signing_result_init
// 地址：0x420a38
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_signing_result_init(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;

  memset(param_1,0,0xc);
  *param_1 = param_2;
  iVar1 = aws_hash_table_init(param_1 + 1,param_2,10,aws_hash_string,aws_hash_callback_string_eq,
                              aws_hash_callback_string_destroy,aws_hash_callback_string_destroy);
  if ((iVar1 == 0) &&
     (iVar1 = aws_hash_table_init(param_1 + 2,param_2,10,aws_hash_string,aws_hash_callback_string_eq
                                  ,aws_hash_callback_string_destroy,0x4209c5), iVar1 == 0)) {
    return 0;
  }
  aws_signing_result_clean_up(param_1);
  return 0xffffffff;
}
