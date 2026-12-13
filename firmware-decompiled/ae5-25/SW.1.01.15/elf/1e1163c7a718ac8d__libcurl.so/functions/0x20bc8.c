// 功能：功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。
// 名称：FUN_00020bc8
// 地址：0x20bc8
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_00020bc8(char *param_1,undefined1 *param_2,int param_3)

{
  int iVar1;
  size_t __n;

  *param_2 = 0;
  iVar1 = (*DAT_00075880)(1,0x8e);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 0x18) = iVar1 + 0x20;
    *(undefined2 *)(iVar1 + 0x20) = 1;
    __n = strlen(param_1);
    if (0x6c < __n + 1) {
      (*DAT_00075874)(iVar1);
      *param_2 = 1;
      return 0;
    }
    *(undefined4 *)(iVar1 + 4) = 1;
    *(undefined4 *)(iVar1 + 8) = 1;
    *(size_t *)(iVar1 + 0x10) = __n + 3;
    if (param_3 == 0) {
      memcpy((void *)(iVar1 + 0x22),param_1,__n + 1);
      return iVar1;
    }
    memcpy((void *)(iVar1 + 0x23),param_1,__n);
  }
  return iVar1;
}
