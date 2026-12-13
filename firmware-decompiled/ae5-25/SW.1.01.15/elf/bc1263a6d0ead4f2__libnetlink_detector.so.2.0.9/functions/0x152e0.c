// 功能：通过过程链接表转发对 operator.delete 的调用。
// 名称：operator.delete
// 地址：0x152e0
// 组件：libnetlink_detector.so.2.0.9
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void operator_delete(void *param_1,uint param_2)

{
  operator_delete(param_1,param_2);
  return;
}
