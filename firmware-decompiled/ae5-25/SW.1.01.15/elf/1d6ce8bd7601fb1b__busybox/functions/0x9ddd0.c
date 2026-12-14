// 功能：实现 thunk_FUN_0009ddb6：处理相关业务逻辑；调用 software_interrupt，返回处理结果。
// 名称：thunk_FUN_0009ddb6
// 地址：0x9ddd0
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined8 thunk_FUN_0009ddb6(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  software_interrupt(0);
  return CONCAT44(param_3,param_2);
}
