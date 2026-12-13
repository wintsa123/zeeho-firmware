// 功能：功能未能确认；可见对 module_put、do_exit 的调用。
// 名称：__module_put_and_exit
// 地址：0xc04527cc
// 组件：Linux
// 反编译器：Ghidra 12.2

void __module_put_and_exit(undefined4 param_1,undefined4 param_2)

{
  module_put();
                    /* WARNING: Subroutine does not return */
  do_exit(param_2);
}
