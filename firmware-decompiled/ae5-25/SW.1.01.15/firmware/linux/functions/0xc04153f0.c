// 功能：设置诊断日志级别：把参数写入全局阈值并返回 0
// 名称：diagLogSetLevel
// 地址：0xc04153f0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 diagLogSetLevel(undefined4 param_1)

{
  DAT_c08056f0 = param_1;
  return 0;
}
