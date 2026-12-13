// 功能：功能未能确认；可见将 1 写入 iVar1 偏移 0xc 处的操作。
// 名称：cJSON_AS4CPP_CreateFalse
// 地址：0x31cd04
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int cJSON_AS4CPP_CreateFalse(void)

{
  int iVar1;

  iVar1 = FUN_0031a250(&DAT_00671560);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0xc) = 1;
  }
  return iVar1;
}
