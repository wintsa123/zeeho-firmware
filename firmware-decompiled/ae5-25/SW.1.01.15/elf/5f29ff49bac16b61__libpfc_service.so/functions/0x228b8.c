// 功能：调用 pthread_mutex_lock 获取互斥锁；调用 pthread_mutex_unlock 释放互斥锁。
// 名称：SAR_ADC_get_data
// 地址：0x228b8
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* SAR_ADC_get_data(int, unsigned int*) */

void SAR_ADC_get_data(int param_1,uint *param_2)

{
  pthread_mutex_lock((pthread_mutex_t *)&DAT_000383dc);
  *param_2 = (&DAT_00038404)[param_1];
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_000383dc);
  return;
}
