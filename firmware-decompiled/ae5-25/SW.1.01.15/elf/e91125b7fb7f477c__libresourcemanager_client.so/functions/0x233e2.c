// 功能：功能未能确认。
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
