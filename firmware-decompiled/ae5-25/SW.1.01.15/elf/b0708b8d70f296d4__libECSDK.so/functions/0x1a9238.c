// 功能：功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。
// 名称：FUN_001a9238
// 地址：0x1a9238
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_001a9238(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  size_t sVar1;
  char acStack_124 [260];
  undefined4 uStack_8;
  undefined4 uStack_4;

  if (((int)((uint)*(byte *)(param_1 + 0xa6f) << 0x1e) < 0) || (*(int *)(param_1 + 0x570) != 0)) {
    uStack_8 = param_3;
    uStack_4 = param_4;
    FUN_0019655c(acStack_124,0x100,param_2,&uStack_8,&uStack_8);
    sVar1 = strlen(acStack_124);
    if ((*(void **)(param_1 + 0x570) != (void *)0x0) &&
       (-1 < (int)((uint)*(byte *)(param_1 + 0xe64) << 0x1c))) {
      memcpy(*(void **)(param_1 + 0x570),acStack_124,sVar1 + 1);
      *(byte *)(param_1 + 0xe64) = *(byte *)(param_1 + 0xe64) | 8;
    }
    if ((int)((uint)*(byte *)(param_1 + 0xa6f) << 0x1e) < 0) {
      acStack_124[sVar1] = '\n';
      acStack_124[sVar1 + 1] = '\0';
      FUN_001a911c(param_1,0,acStack_124,sVar1 + 1);
      return;
    }
  }
  return;
}
