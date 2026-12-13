// 功能：功能未能确认；可见函数指针操作。
// 名称：callback
// 地址：0x11d24
// 组件：libwork_queue.so.2.0.0
// 反编译器：Ghidra 12.2

/* service_utils::AccThread::callback(void*) */

undefined4 service_utils::AccThread::callback(void *param_1)

{
  (**(code **)(*(int *)param_1 + 8))();
  return 0;
}
