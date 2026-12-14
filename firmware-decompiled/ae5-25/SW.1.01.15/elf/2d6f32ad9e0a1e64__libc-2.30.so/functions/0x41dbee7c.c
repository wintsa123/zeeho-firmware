// 功能：实现 fmemopen：处理相关业务逻辑；调用 calloc、malloc、free、coprocessor_movefromRt、strnlen，操作全局量 LAB_41dbef6e、LAB_41dbeec2，根据条件分支处理，返回处理结果。
// 名称：fmemopen
// 地址：0x41dbee7c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

FILE * fmemopen(void *__s,size_t __len,char *__modes)

{
  _IO_cookie_io_functions_t __io_funcs;
  undefined4 *__ptr;
  FILE *pFVar1;
  undefined1 *puVar2;
  size_t sVar3;
  undefined4 uVar4;
  int iVar5;
  char cVar6;
  undefined4 in_cr0;
  undefined4 in_cr13;

  __ptr = calloc(0x20,1);
  if (__ptr == (undefined4 *)0x0) {
    return (FILE *)0x0;
  }
  __ptr[1] = (uint)(__s == (void *)0x0);
  if (__s == (void *)0x0) {
    puVar2 = malloc(__len);
    *__ptr = puVar2;
    if (puVar2 == (undefined1 *)0x0) goto LAB_41dbef6e;
    cVar6 = *__modes;
    *puVar2 = 0;
    __ptr[3] = __len;
    if (cVar6 == 'r') {
LAB_41dbeec2:
      __ptr[6] = __len;
      uVar4 = 0;
      __ptr[2] = 0;
      goto LAB_41dbeecc;
    }
LAB_41dbef12:
    if (cVar6 != 'a') {
      uVar4 = 0;
    }
    else {
      uVar4 = __ptr[6];
    }
    __ptr[2] = (uint)(cVar6 == 'a');
  }
  else {
    if ((uint)-(int)__s < __len) {
      free(__ptr);
      iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *(undefined4 *)((undefined *)0x8 + iVar5) = 0x16;
      return (FILE *)0x0;
    }
    cVar6 = *__modes;
    *__ptr = __s;
    if (cVar6 == 'w') {
      cVar6 = 'w';
      if (__modes[1] == '+') {
        *(undefined1 *)__s = 0;
        cVar6 = *__modes;
        goto LAB_41dbeeb4;
      }
LAB_41dbef10:
      __ptr[3] = __len;
      goto LAB_41dbef12;
    }
LAB_41dbeeb4:
    if (cVar6 == 'a') {
      sVar3 = strnlen(__s,__len);
      __ptr[6] = sVar3;
      cVar6 = 'a';
      goto LAB_41dbef10;
    }
    __ptr[3] = __len;
    if (cVar6 == 'r') goto LAB_41dbeec2;
    uVar4 = 0;
    __ptr[2] = 0;
  }
LAB_41dbeecc:
  __ptr[4] = uVar4;
  __ptr[5] = 0;
  __io_funcs.seek = (undefined1 *)0x41dbecbd;
  __io_funcs.close = (undefined1 *)0x41dbed25;
  __io_funcs.read = (undefined1 *)0x41dbee0d;
  __io_funcs.write = (undefined1 *)0x41dbed49;
  pFVar1 = fopencookie(__ptr,__modes,__io_funcs);
  if (pFVar1 != (FILE *)0x0) {
    return pFVar1;
  }
  if (__ptr[1] != 0) {
    free((void *)*__ptr);
  }
LAB_41dbef6e:
  free(__ptr);
  return (FILE *)0x0;
}
