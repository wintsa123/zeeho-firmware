// 功能：功能未能确认；可见对 cJSON_AS4CPP_GetObjectItem 的调用。
// 名称：cJSON_AS4CPP_HasObjectItem
// 地址：0x31c392
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

bool cJSON_AS4CPP_HasObjectItem(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = cJSON_AS4CPP_GetObjectItem(param_1,param_2);
  return iVar1 != 0;
}
