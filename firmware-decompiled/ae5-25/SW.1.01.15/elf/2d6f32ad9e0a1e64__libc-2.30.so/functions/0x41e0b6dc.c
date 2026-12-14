// 功能：实现 getspnam：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328、malloc，操作全局量 DAT_41e636a4、LAB_41e0b6fe，根据条件分支处理，包含循环遍历。
// 名称：getspnam
// 地址：0x41e0b6dc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 getspnam(undefined4 param_1)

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
    ExclusiveAccess(0x41e636a4);
    bVar3 = DAT_41e636a4 == 0;
    if (!bVar3) goto LAB_41e0b6fe;
    bVar3 = (bool)hasExclusiveAccess(0x41e636a4);
  } while (!bVar3);
  DAT_41e636a4 = 1;
  DataMemoryBarrier(0x1b);
  bVar3 = true;
LAB_41e0b6fe:
  if (!bVar3) {
    FUN_41dc3328(&DAT_41e636a4);
  }
  if (DAT_41e622f0 == (void *)0x0) {
    __size = 0x400;
    DAT_41e636a8 = 0x400;
    DAT_41e622f0 = malloc(0x400);
    if (DAT_41e622f0 != (void *)0x0) goto LAB_41e0b710;
  }
  else {
    __size = DAT_41e636a8;
LAB_41e0b710:
    while (iVar2 = getspnam_r(param_1,&DAT_41e636ac,DAT_41e622f0,__size,&local_24),
          __ptr = DAT_41e622f0, iVar2 == 0x22) {
      __size = DAT_41e636a8 << 1;
      DAT_41e636a8 = __size;
      pvVar1 = realloc(DAT_41e622f0,__size);
      if (pvVar1 == (void *)0x0) {
        free(__ptr);
        iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        DAT_41e622f0 = pvVar1;
        *(undefined4 *)((undefined *)0x8 + iVar2) = 0xc;
        goto LAB_41e0b790;
      }
      DAT_41e622f0 = pvVar1;
    }
    if (DAT_41e622f0 != (void *)0x0) goto LAB_41e0b754;
  }
LAB_41e0b790:
  local_24 = 0;
LAB_41e0b754:
  iVar2 = DAT_41e636a4;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x41e636a4);
    bVar3 = (bool)hasExclusiveAccess(0x41e636a4);
  } while (!bVar3);
  DAT_41e636a4 = 0;
  if (iVar2 < 2) {
    return local_24;
  }
  FUN_41d88d10(&DAT_41e636a4,0x81,1);
  return local_24;
}
