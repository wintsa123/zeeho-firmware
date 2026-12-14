// 功能：实现 GOMP_PLUGIN_fatal：处理异常、断言或终止执行流程；调用 FUN_00019fcc。
// 名称：GOMP_PLUGIN_fatal
// 地址：0x2b87c
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void GOMP_PLUGIN_fatal(undefined4 param_1)

{
                    /* WARNING: Subroutine does not return */
  FUN_00019fcc(param_1);
}
