// 功能：功能未能确认；可见对 cJSON_DetachItemFromArray、cJSON_Delete 的调用。
// 名称：cJSON_DeleteItemFromArray
// 地址：0x4399c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void cJSON_DeleteItemFromArray(void)

{
  cJSON_DetachItemFromArray();
  cJSON_Delete();
  return;
}
