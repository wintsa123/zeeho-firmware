// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：cJSON_IsNull
// 地址：0x576dc8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

bool cJSON_IsNull(int param_1)

{
  bool bVar1;

  if (param_1 == 0) {
    bVar1 = false;
  }
  else {
    bVar1 = (*(uint *)(param_1 + 0xc) & 0xff) == 4;
  }
  return bVar1;
}
