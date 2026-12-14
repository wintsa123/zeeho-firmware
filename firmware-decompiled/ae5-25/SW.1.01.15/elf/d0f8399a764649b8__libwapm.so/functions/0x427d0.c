// 功能：实现 CreateTrace：初始化、分配或创建对象并建立所需关联；调用 webrtc::Trace::CreateTrace，操作全局量 LAB_00026318，返回处理结果。
// 名称：CreateTrace
// 地址：0x427d0
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::Trace::CreateTrace() */

void webrtc::Trace::CreateTrace(void)

{
  (*(code *)&LAB_00026318)(1,0xffff);
  return;
}
