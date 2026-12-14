// 功能：实现 ReturnTrace：输出日志或调试信息；调用 webrtc::Trace::ReturnTrace，操作全局量 LAB_00026318，返回处理结果。
// 名称：ReturnTrace
// 地址：0x427da
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::Trace::ReturnTrace() */

void webrtc::Trace::ReturnTrace(void)

{
  (*(code *)&LAB_00026318)(0,0xffff);
  return;
}
