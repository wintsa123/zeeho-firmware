// 功能：功能未能确认；可见对 cJSON_InitHooks 的调用。
// 名称：aws_json_module_init
// 地址：0x5688f0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_json_module_init(undefined4 param_1)

{
  undefined4 local_10;
  undefined4 uStack_c;

  if (DAT_00692a6c != '\x01') {
    local_10 = DAT_006880d8;
    uStack_c = DAT_006880dc;
    DAT_00692a68 = param_1;
    cJSON_InitHooks(&local_10);
    DAT_00692a6c = '\x01';
  }
  return;
}
