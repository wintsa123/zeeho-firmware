// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：cJSON_AS4CPP_GetArraySize
// 地址：0x31c20a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int cJSON_AS4CPP_GetArraySize(int param_1)

{
  int local_10;
  undefined4 *local_c;

  local_10 = 0;
  if (param_1 == 0) {
    local_10 = 0;
  }
  else {
    for (local_c = *(undefined4 **)(param_1 + 8); local_c != (undefined4 *)0x0;
        local_c = (undefined4 *)*local_c) {
      local_10 = local_10 + 1;
    }
  }
  return local_10;
}
