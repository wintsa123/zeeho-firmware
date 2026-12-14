// 功能：从 cJSON 字符串节点取出 valuestring 指针，节点为空或类型非字符串时返回空
// 名称：cJSON_AS4CPP_GetStringValue
// 地址：0x319ff0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 cJSON_AS4CPP_GetStringValue(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = cJSON_AS4CPP_IsString(param_1);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 0x10);
  }
  return uVar2;
}
