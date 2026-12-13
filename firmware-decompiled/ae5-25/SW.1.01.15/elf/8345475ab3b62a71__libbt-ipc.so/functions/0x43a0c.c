// 功能：功能未能确认；可见对 cJSON_DetachItemFromObject、cJSON_Delete 的调用。
// 名称：cJSON_DeleteItemFromObject
// 地址：0x43a0c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void cJSON_DeleteItemFromObject(void)

{
  cJSON_DetachItemFromObject();
  cJSON_Delete();
  return;
}
