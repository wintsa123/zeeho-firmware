// 功能：创建 cJSON false 节点：分配节点并设类型 1
// 名称：cJSON_CreateFalse
// 地址：0x5763c4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int cJSON_CreateFalse(void)

{
  int iVar1;

  iVar1 = FUN_00573a50(&DAT_006881e8);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0xc) = 1;
  }
  return iVar1;
}
