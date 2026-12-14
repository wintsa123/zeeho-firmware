// 功能：实现 start：初始化、分配或创建对象并建立所需关联；调用 service_utils::EventLooper::start，使用字符串 "EventLooper"，返回处理结果。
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
