// 功能：实现 fmemopen：处理相关业务逻辑；调用 coprocessor_movefromRt、malloc、free、strnlen、fopencookie，操作全局量 LAB_41dbf24c、LAB_41dbf26e，根据条件分支处理，读写参数对象字段。
// 名称：fmemopen
// 地址：0x41dbf188
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

FILE * fmemopen(void *__s,size_t __len,char *__modes)

{
  _IO_cookie_io_functions_t __io_funcs;
  undefined4 *__ptr;
  size_t sVar1;
  FILE *pFVar2;
  undefined1 *puVar3;
  int iVar4;
  char cVar5;
  uint uVar6;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (__len == 0) {
LAB_41dbf24c:
    iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x8 + iVar4) = 0x16;
    return (FILE *)0x0;
  }
  __ptr = malloc(0x20);
  if (__ptr == (undefined4 *)0x0) {
    return (FILE *)0x0;
  }
  __ptr[1] = (uint)(__s == (void *)0x0);
  if (__s == (void *)0x0) {
    puVar3 = malloc(__len);
    *__ptr = puVar3;
    if (puVar3 == (undefined1 *)0x0) goto LAB_41dbf26e;
    cVar5 = *__modes;
    *puVar3 = 0;
    __ptr[6] = 0;
  }
  else {
    if ((uint)-(int)__s < __len) {
      free(__ptr);
      goto LAB_41dbf24c;
    }
    cVar5 = *__modes;
    *__ptr = __s;
    if (cVar5 == 'w') {
      *(undefined1 *)__s = 0;
      cVar5 = *__modes;
    }
    sVar1 = strnlen(__s,__len);
    __ptr[6] = sVar1;
  }
  __ptr[3] = __len;
  if (cVar5 == 'a') {
    __ptr[4] = __ptr[6];
    __ptr[5] = 0;
LAB_41dbf222:
    uVar6 = (uint)(__modes[1] == 'b');
  }
  else {
    *(undefined8 *)(__ptr + 4) = 0;
    uVar6 = 0;
    if (cVar5 != '\0') goto LAB_41dbf222;
  }
  __ptr[2] = uVar6;
  __io_funcs.seek = (undefined1 *)0x41dbefa5;
  __io_funcs.close = (undefined1 *)0x41dbf001;
  __io_funcs.read = (undefined1 *)0x41dbf10d;
  __io_funcs.write = (undefined1 *)0x41dbf025;
  pFVar2 = fopencookie(__ptr,__modes,__io_funcs);
  if (pFVar2 != (FILE *)0x0) {
    return pFVar2;
  }
  if (__ptr[1] != 0) {
    free((void *)*__ptr);
  }
LAB_41dbf26e:
  free(__ptr);
  return (FILE *)0x0;
}
