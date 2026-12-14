// 功能：判断节点是否为空或类型位非法（type & 0xFF 不属于任何已知类型）
// 名称：cJSON_AS4CPP_IsInvalid
// 地址：0x31d6f2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

bool cJSON_AS4CPP_IsInvalid(int param_1)

{
  bool bVar1;

  if (param_1 == 0) {
    bVar1 = false;
  }
  else {
    bVar1 = (*(uint *)(param_1 + 0xc) & 0xff) == 0;
  }
  return bVar1;
}
