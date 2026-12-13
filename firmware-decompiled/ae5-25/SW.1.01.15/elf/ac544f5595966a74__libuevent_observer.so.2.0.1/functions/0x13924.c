// 功能：功能未能确认；可见函数指针操作。
// 名称：start
// 地址：0x13924
// 组件：libuevent_observer.so.2.0.1
// 反编译器：Ghidra 12.2

/* service_utils::EventLooper::start() */

void __thiscall service_utils::EventLooper::start(EventLooper *this)

{
                    /* WARNING: Could not recover jumptable at 0x0001393e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(this + *(int *)(*(int *)this + -0xc)) + 8))
            (this + *(int *)(*(int *)this + -0xc),"EventLooper",0);
  return;
}
