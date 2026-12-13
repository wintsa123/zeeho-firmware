// 功能：调用 pthread_mutex_lock 获取互斥锁；调用 pthread_mutex_unlock 释放互斥锁。
// 名称：libusb_ref_device
// 地址：0x12d70
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

pthread_mutex_t * libusb_ref_device(pthread_mutex_t *param_1)

{
  pthread_mutex_lock(param_1);
  param_1[1].__data.__lock = param_1[1].__data.__lock + 1;
  pthread_mutex_unlock(param_1);
  return param_1;
}
