// 功能：实现 prepare：处理相关业务逻辑；调用 android::Looper::prepare、getForThread、operator_new、Looper、RefBase::incStrong，使用字符串 "Looper"，根据条件分支处理，返回处理结果。
// 名称：prepare
// 地址：0x1f154
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::Looper::prepare(int) */

Looper * __thiscall android::Looper::prepare(Looper *this,int param_1)

{
  uint uVar1;
  Looper *this_00;

  getForThread(this);
  if (*(int *)this == 0) {
    this_00 = operator_new(0x80);
    Looper(this_00,SUB41(param_1 & 1U,0));
    RefBase::incStrong(this_00);
    if (*(RefBase **)this != (RefBase *)0x0) {
      RefBase::decStrong(*(RefBase **)this,this);
    }
    *(Looper **)this = this_00;
    setForThread((sp *)this);
  }
  uVar1 = getAllowNonCallbacks(*(Looper **)this);
  if ((param_1 & 1U) != uVar1) {
    __android_log_print(5,"Looper",
                        "Looper already prepared for this thread with a different value for the ALOOPER_PREPARE_ALLOW_NON_CALLBACKS option."
                       );
  }
  return this;
}
