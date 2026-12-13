// 功能：通过过程链接表转发对 android::strictly_order_type 的调用。
// 名称：strictly_order_type<resourcemanager::MetaData>
// 地址：0x203ec
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

int android::strictly_order_type<resourcemanager::MetaData>(MetaData *param_1,MetaData *param_2)

{
  int iVar1;

  iVar1 = strictly_order_type<resourcemanager::MetaData>(param_1,param_2);
  return iVar1;
}
