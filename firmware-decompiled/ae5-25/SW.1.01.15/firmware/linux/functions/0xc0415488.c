// 功能：诊断日志输出：仅当消息级别不高于全局日志级别时调用 vprintk 输出格式化文本
// 名称：diagLog
// 地址：0xc0415488
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 diagLog(int param_1,undefined4 param_2)

{
  if (param_1 <= DAT_c08056f0) {
    vprintk(param_2);
  }
  return 0;
}
