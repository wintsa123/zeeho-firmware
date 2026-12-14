// 功能：实现 quick_exit：处理相关业务逻辑；调用 FUN_41d98b94，操作全局量 DAT_41e619b0。
// 名称：quick_exit
// 地址：0x41e2ca78
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void quick_exit(int __status)

{
                    /* WARNING: Subroutine does not return */
  FUN_41d98b94(__status,&DAT_41e619b0,0,1);
}
