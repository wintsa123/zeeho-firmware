// 功能：构造 AutoTrace 对象。
// 名称：AutoTrace
// 地址：0x20e04
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* resourcemanager::AutoTrace::AutoTrace(char const*, char const*, bool) */

AutoTrace * __thiscall
resourcemanager::AutoTrace::AutoTrace(AutoTrace *this,char *param_1,char *param_2,bool param_3)

{
  android::String8::String8((String8 *)this);
  android::String8::String8((String8 *)(this + 4));
  android::String8::setTo((char *)this);
  android::String8::setTo((char *)(this + 4));
  this[8] = (AutoTrace)param_3;
  if (param_3) {
    RMTLogVerbose(*(char **)this,"[%s] [--IN_--]",*(undefined4 *)(this + 4));
  }
  return this;
}
