// 功能：实现 LevelFilter：处理相关业务逻辑；调用 webrtc::Trace::LevelFilter，操作全局量 DAT_0005c8c4，读写参数对象字段，返回处理结果。
// 名称：LevelFilter
// 地址：0x427f4
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::Trace::LevelFilter(unsigned int&) */

undefined4 webrtc::Trace::LevelFilter(uint *param_1)

{
  *param_1 = DAT_0005c8c4;
  return 0;
}
