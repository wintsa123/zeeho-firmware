// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ERR_get_next_error_library、ERR_put_error、DSO_free，使用字符串 "e_aep.c"，并访问全局量 DAT_0001b584，根据条件分支处理。
// 名称：FUN_0001294c
// 地址：0x1294c
// 组件：libaep.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001294c(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;

  if (DAT_0001b584 == (DSO *)0x0) {
    if (DAT_0001b580 == 0) {
      DAT_0001b580 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001b580,0x65,0x6f,"e_aep.c",0x219);
    return 0;
  }
  iVar5 = 0;
  iVar3 = iVar5;
  do {
    while (piVar1 = (int *)((int)&DAT_0001b5a8 + iVar3), *piVar1 == 1) {
      iVar2 = (*DAT_0001b5a0)(*(undefined4 *)((int)&DAT_0001b5ac + iVar3));
      if (iVar2 != 0) {
        if (DAT_0001b580 == 0) {
          DAT_0001b580 = ERR_get_next_error_library();
        }
        ERR_put_error(DAT_0001b580,0x65,0x65,"e_aep.c",0x21f);
        return 0;
      }
      *(undefined4 *)((int)&DAT_0001b5a8 + iVar3) = 0;
      iVar2 = iVar3 + 8;
      *(undefined4 *)((int)&DAT_0001b5ac + iVar3) = 0;
      iVar3 = iVar2;
      if (iVar2 == 0x800) goto LAB_000129c4;
    }
    iVar3 = iVar3 + 8;
    if (*piVar1 == 2) {
      iVar5 = iVar5 + 1;
    }
  } while (iVar3 != 0x800);
LAB_000129c4:
  if (iVar5 != 0) {
    if (DAT_0001b580 == 0) {
      DAT_0001b580 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001b580,0x65,0x66,"e_aep.c",0x223);
    return 0;
  }
  iVar3 = (*DAT_0001b590)();
  if (iVar3 != 0) {
    if (DAT_0001b580 == 0) {
      DAT_0001b580 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001b580,0x65,0x68,"e_aep.c",0x229);
    return 0;
  }
  iVar3 = DSO_free(DAT_0001b584);
  if (iVar3 == 0) {
    if (DAT_0001b580 == 0) {
      DAT_0001b580 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001b580,0x65,0x73,"e_aep.c",0x22e);
    uVar4 = 0;
  }
  else {
    uVar4 = 1;
    DAT_0001b584 = (DSO *)0x0;
    DAT_0001b5a0 = (code *)0x0;
    DAT_0001b598 = 0;
    DAT_0001b588 = 0;
    DAT_0001b58c = 0;
    DAT_0001b594 = 0;
    DAT_0001b590 = (code *)0x0;
    DAT_0001b59c = 0;
  }
  return uVar4;
}
