// 功能：功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。
// 名称：FUN_001b12d4
// 地址：0x1b12d4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_001b12d4(char *param_1,undefined1 *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined2 *puVar2;
  size_t __n;

  *param_2 = 0;
  iVar1 = (*DAT_003624ec)(1,0x20,param_3,DAT_003624ec,param_4);
  if (iVar1 != 0) {
    puVar2 = (undefined2 *)(*DAT_003624ec)(1,0x6e);
    *(undefined2 **)(iVar1 + 0x18) = puVar2;
    if (puVar2 == (undefined2 *)0x0) {
      (*DAT_003624e0)(iVar1);
      return 0;
    }
    *puVar2 = 1;
    __n = strlen(param_1);
    if (0x6c < __n + 1) {
      (*DAT_003624e0)(puVar2);
      (*DAT_003624e0)(iVar1);
      *param_2 = 1;
      return 0;
    }
    *(undefined4 *)(iVar1 + 4) = 1;
    *(undefined4 *)(iVar1 + 8) = 1;
    *(size_t *)(iVar1 + 0x10) = __n + 3;
    if (param_3 != 0) {
      memcpy((void *)((int)puVar2 + 3),param_1,__n);
      return iVar1;
    }
    memcpy(puVar2 + 1,param_1,__n + 1);
  }
  return iVar1;
}
