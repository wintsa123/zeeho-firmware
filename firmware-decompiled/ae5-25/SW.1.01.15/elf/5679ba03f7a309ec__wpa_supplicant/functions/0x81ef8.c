// 功能：功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。
// 名称：FUN_00081ef8
// 地址：0x81ef8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_00081ef8(undefined4 param_1,int param_2,char *param_3,void *param_4,int param_5,uint param_6,
            void *param_7)

{
  size_t __n;
  undefined1 *__ptr;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  if ((param_2 == 0x80) || (param_2 == 0x100)) {
    __n = strlen(param_3);
    iVar2 = param_5 + 7;
    if (iVar2 < 0) {
      iVar2 = param_5 + 0xe;
    }
    iVar4 = __n + (iVar2 >> 3);
    memset(param_7,0,(param_6 & 0xffff) + 7 >> 3);
    iVar3 = param_6 + 0x7f;
    if (iVar3 < 0) {
      iVar3 = param_6 + 0xfe;
    }
    if (((int)param_6 < 0x7f81) &&
       (__ptr = (undefined1 *)FUN_000252ba(iVar4 + 4), __ptr != (undefined1 *)0x0)) {
      memcpy(__ptr + 1,param_3,__n);
      memcpy(__ptr + __n + 2,param_4,iVar2 >> 3);
      __ptr[iVar4 + 2] = (char)(param_6 >> 8);
      __ptr[iVar4 + 3] = (char)param_6;
      iVar2 = 0;
      do {
        iVar1 = iVar2 * 0x10;
        if (iVar3 >> 7 <= iVar2) {
          free(__ptr);
          return 0;
        }
        iVar2 = iVar2 + 1;
        *__ptr = (char)iVar2;
        if (param_2 == 0x80) {
          iVar1 = FUN_000b2ea6();
        }
        else {
          iVar1 = FUN_000b2ebe(param_1,__ptr,iVar4 + 4,(void *)((int)param_7 + iVar1));
        }
      } while (iVar1 == 0);
      free(__ptr);
    }
  }
  return 0xffffffff;
}
