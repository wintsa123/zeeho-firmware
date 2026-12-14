// 功能：实现 formatV：转换、编码或序列化数据；调用 android::String8::formatV、String8、appendFormatV，返回处理结果。
// 名称：formatV
// 地址：0x1c59a
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::String8::formatV(char const*, std::__va_list) */

String8 * __thiscall android::String8::formatV(String8 *this,undefined4 param_1,undefined4 param_3)

{
  String8(this);
  appendFormatV(this,param_1,param_3);
  return this;
}
