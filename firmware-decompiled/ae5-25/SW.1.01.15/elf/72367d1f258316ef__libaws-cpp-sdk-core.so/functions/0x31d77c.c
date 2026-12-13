// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：cJSON_AS4CPP_IsBool
// 地址：0x31d77c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

bool cJSON_AS4CPP_IsBool(int param_1)

{
  bool bVar1;

  if (param_1 == 0) {
    bVar1 = false;
  }
  else {
    bVar1 = (*(uint *)(param_1 + 0xc) & 3) != 0;
  }
  return bVar1;
}
