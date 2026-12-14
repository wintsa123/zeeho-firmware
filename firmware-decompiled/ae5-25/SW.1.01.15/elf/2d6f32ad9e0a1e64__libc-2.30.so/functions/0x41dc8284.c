// 功能：内部函数：作为内部辅助例程执行数据处理；调用 dcgettext、__libc_fatal，按多分支选择处理路径。
// 名称：FUN_41dc8284
// 地址：0x41dc8284
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41dc8284(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  switch(param_1) {
  case 0:
    dcgettext(&_libc_intl_domainname,0x41e45a0c,5,param_4,param_4);
    break;
  case 1:
    dcgettext(&_libc_intl_domainname,0x41e45a90,5,param_4,param_4);
    break;
  case 2:
    dcgettext(&_libc_intl_domainname,0x41e45a34,5,param_4,param_4);
    break;
  case 3:
    dcgettext(&_libc_intl_domainname,0x41e45a60,5,param_4,param_4);
    break;
  default:
    dcgettext(&_libc_intl_domainname,0x41e45aa4,5,param_4,param_4);
  }
                    /* WARNING: Subroutine does not return */
  __libc_fatal();
}
