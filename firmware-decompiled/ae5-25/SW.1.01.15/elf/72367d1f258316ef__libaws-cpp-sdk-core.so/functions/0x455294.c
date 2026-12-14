// 功能：释放连接设置回调包装对象，并释放其参数和通道引用
// 名称：FUN_00455294
// 地址：0x455294
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00455294(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    FUN_00455128(param_1[0xc]);
    if (param_1[0xe] != 0) {
      aws_channel_release_hold(param_1[0xe]);
    }
    aws_mem_release(*param_1,param_1);
  }
  return;
}
