// 功能：实现 __libc_fatal：处理异常、断言或终止执行流程；调用 FUN_41dbeb14，使用字符串 "%s"，包含循环遍历。
// 名称：__libc_fatal
// 地址：0x41dbeca4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void __libc_fatal(undefined4 param_1)

{
  do {
    FUN_41dbeb14(3,"%s",param_1);
  } while( true );
}
