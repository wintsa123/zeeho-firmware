// 功能：功能未能确认；可见将 4 写入 iVar1 偏移 0xc 处的操作。
// 名称：cJSON_CreateNull
// 地址：0x57636c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int cJSON_CreateNull(void)

{
  int iVar1;

  iVar1 = FUN_00573a50(&DAT_006881e8);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0xc) = 4;
  }
  return iVar1;
}
