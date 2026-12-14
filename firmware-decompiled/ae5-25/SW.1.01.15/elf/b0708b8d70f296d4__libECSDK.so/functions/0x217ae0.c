// 功能：实现 UI_add_user_data：设置、写入或发送数据；读写参数对象字段，返回处理结果。
// 名称：UI_add_user_data
// 地址：0x217ae0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void * UI_add_user_data(UI *ui,void *user_data)

{
  void *pvVar1;

  pvVar1 = *(void **)(ui + 8);
  *(void **)(ui + 8) = user_data;
  return pvVar1;
}
