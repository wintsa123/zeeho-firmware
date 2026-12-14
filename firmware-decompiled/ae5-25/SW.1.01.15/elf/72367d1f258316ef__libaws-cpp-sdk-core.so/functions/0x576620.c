// 功能：创建空 cJSON 数组节点：分配节点并把类型设为 0x20
// 名称：cJSON_CreateArray
// 地址：0x576620
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int cJSON_CreateArray(void)

{
  int iVar1;

  iVar1 = FUN_00573a50(&DAT_006881e8);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0xc) = 0x20;
  }
  return iVar1;
}
