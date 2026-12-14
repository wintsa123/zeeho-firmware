// 功能：判断 cJSON 节点是否为数组类型：节点非空且类型低字节为 0x20 时返回真
// 名称：cJSON_IsArray
// 地址：0x576e52
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

bool cJSON_IsArray(int param_1)

{
  bool bVar1;

  if (param_1 == 0) {
    bVar1 = false;
  }
  else {
    bVar1 = (*(uint *)(param_1 + 0xc) & 0xff) == 0x20;
  }
  return bVar1;
}
