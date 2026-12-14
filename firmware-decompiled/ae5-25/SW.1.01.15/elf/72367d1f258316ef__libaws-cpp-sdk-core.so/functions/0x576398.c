// 功能：创建 cJSON true 节点：分配节点并设类型 2、整数值 1
// 名称：cJSON_CreateTrue
// 地址：0x576398
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int cJSON_CreateTrue(void)

{
  int iVar1;

  iVar1 = FUN_00573a50(&DAT_006881e8);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0xc) = 2;
  }
  return iVar1;
}
