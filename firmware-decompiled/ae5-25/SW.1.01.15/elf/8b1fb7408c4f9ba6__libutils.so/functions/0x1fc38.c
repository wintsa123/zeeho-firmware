// 功能：实现 update：设置、写入或发送数据；调用 android::CallStack::update、unwind_backtrace、__android_log_print、specified、unwind_backtrace_thread，使用字符串 "CallStack"，根据条件分支处理，读写参数对象字段。
// 名称：update
// 地址：0x1fc38
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::CallStack::update(int, int, int) */

void __thiscall android::CallStack::update(CallStack *this,int param_1,int param_2,int param_3)

{
  uint uVar1;

  if (0x1e < param_2) {
    param_2 = 0x1f;
  }
  if (param_3 < 0) {
    if (param_3 == -1) {
      uVar1 = unwind_backtrace(this + 4,param_1 + 1,param_2,0,this);
    }
    else {
      __android_log_print(6,"CallStack","%s: Invalid tid specified (%d)","update",param_3,param_1);
      uVar1 = 0;
    }
  }
  else {
    uVar1 = unwind_backtrace_thread(param_3,this + 4,param_1 + 1,param_2);
  }
  *(uint *)this = uVar1 & ~((int)uVar1 >> 0x1f);
  return;
}
