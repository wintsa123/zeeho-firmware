// 功能：实现 fopencookie：处理相关业务逻辑；调用 coprocessor_movefromRt、malloc、FUN_41db8544，根据条件分支处理，返回处理结果。
// 名称：fopencookie
// 地址：0x41db85c8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

FILE * fopencookie(void *__magic_cookie,char *__modes,_IO_cookie_io_functions_t __io_funcs)

{
  char cVar1;
  FILE *pFVar2;
  int iVar3;
  uint uVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;

  cVar1 = *__modes;
  if (cVar1 == 'r') {
    uVar4 = 8;
  }
  else {
    if (cVar1 != 'w') {
      if (cVar1 != 'a') {
        iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *(undefined4 *)((undefined *)0x8 + iVar3) = 0x16;
        return (FILE *)0x0;
      }
      cVar1 = __modes[1];
      uVar4 = 0x1004;
      goto joined_r0x41db8606;
    }
    uVar4 = 4;
  }
  cVar1 = __modes[1];
joined_r0x41db8606:
  if ((cVar1 == '+') || ((cVar1 == 'b' && (__modes[2] == '+')))) {
    uVar4 = uVar4 & 0x1000;
  }
  pFVar2 = malloc(200);
  if (pFVar2 != (FILE *)0x0) {
    pFVar2->_lock = &pFVar2[1]._IO_buf_end;
    FUN_41db8544(pFVar2,uVar4,__magic_cookie,__io_funcs.read,__io_funcs.write,__io_funcs.seek,
                 __io_funcs.close);
  }
  return pFVar2;
}
