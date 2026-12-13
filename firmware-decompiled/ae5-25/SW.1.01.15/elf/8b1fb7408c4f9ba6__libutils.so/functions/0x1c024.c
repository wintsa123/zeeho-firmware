// 功能：功能未能确认；可见函数指针操作。
// 名称：extendObjectLifetime
// 地址：0x1c024
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::RefBase::extendObjectLifetime(int) */

void __thiscall android::RefBase::extendObjectLifetime(RefBase *this,int param_1)

{
  (*(code *)&LAB_0001ae5c)(param_1,*(int *)(this + 4) + 0xc);
  return;
}
