// 功能：判断 cJSON 节点是否为 raw 类型：节点非空且类型低字节为 0x80 时返回真
// 名称：cJSON_IsRaw
// 地址：0x576eae
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

bool cJSON_IsRaw(int param_1)

{
  bool bVar1;

  if (param_1 == 0) {
    bVar1 = false;
  }
  else {
    bVar1 = (*(uint *)(param_1 + 0xc) & 0xff) == 0x80;
  }
  return bVar1;
}
