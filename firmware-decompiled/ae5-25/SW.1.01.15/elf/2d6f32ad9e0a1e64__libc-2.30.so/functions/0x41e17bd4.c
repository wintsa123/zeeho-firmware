// 功能：实现 getaliasbyname：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328、malloc，操作全局量 DAT_41e63ad0、LAB_41e17bf6，根据条件分支处理，包含循环遍历。
// 名称：getaliasbyname
// 地址：0x41e17bd4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 getaliasbyname(undefined4 param_1)

{
  void *__ptr;
  void *pvVar1;
  int iVar2;
  size_t __size;
  bool bVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined4 local_24;

  do {
    ExclusiveAccess(0x41e63ad0);
    bVar3 = DAT_41e63ad0 == 0;
    if (!bVar3) goto LAB_41e17bf6;
    bVar3 = (bool)hasExclusiveAccess(0x41e63ad0);
  } while (!bVar3);
  DAT_41e63ad0 = 1;
  DataMemoryBarrier(0x1b);
  bVar3 = true;
LAB_41e17bf6:
  if (!bVar3) {
    FUN_41dc3328(&DAT_41e63ad0);
  }
  if (DAT_41e62348 == (void *)0x0) {
    __size = 0x400;
    DAT_41e63ad4 = 0x400;
    DAT_41e62348 = malloc(0x400);
    if (DAT_41e62348 != (void *)0x0) goto LAB_41e17c08;
  }
  else {
    __size = DAT_41e63ad4;
LAB_41e17c08:
    while (iVar2 = getaliasbyname_r(param_1,&DAT_41e63ad8,DAT_41e62348,__size,&local_24),
          __ptr = DAT_41e62348, iVar2 == 0x22) {
      __size = DAT_41e63ad4 << 1;
      DAT_41e63ad4 = __size;
      pvVar1 = realloc(DAT_41e62348,__size);
      if (pvVar1 == (void *)0x0) {
        free(__ptr);
        iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        DAT_41e62348 = pvVar1;
        *(undefined4 *)((undefined *)0x8 + iVar2) = 0xc;
        goto LAB_41e17c88;
      }
      DAT_41e62348 = pvVar1;
    }
    if (DAT_41e62348 != (void *)0x0) goto LAB_41e17c4c;
  }
LAB_41e17c88:
  local_24 = 0;
LAB_41e17c4c:
  iVar2 = DAT_41e63ad0;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x41e63ad0);
    bVar3 = (bool)hasExclusiveAccess(0x41e63ad0);
  } while (!bVar3);
  DAT_41e63ad0 = 0;
  if (iVar2 < 2) {
    return local_24;
  }
  FUN_41d88d10(&DAT_41e63ad0,0x81,1);
  return local_24;
}
