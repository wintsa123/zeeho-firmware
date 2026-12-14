// 功能：实现 strictly_order_type<resourcemanager::MetaData>：处理相关业务逻辑；调用 android::strictly_order_type<resourcemanager::MetaData>，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：strictly_order_type<resourcemanager::MetaData>
// 地址：0x233e2
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* int android::strictly_order_type<resourcemanager::MetaData>(resourcemanager::MetaData const&,
   resourcemanager::MetaData const&) */

int android::strictly_order_type<resourcemanager::MetaData>(MetaData *param_1,MetaData *param_2)

{
  if (*(int *)param_1 == *(int *)param_2) {
    return (uint)(*(int *)(param_1 + 4) < *(int *)(param_2 + 4));
  }
  return (uint)(*(int *)param_1 < *(int *)param_2);
}
