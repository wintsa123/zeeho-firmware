// 功能：实现 gethostent：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328、coprocessor_movefromRt，操作全局量 DAT_41e63858、LAB_41e13532，根据条件分支处理，包含循环遍历。
// 名称：gethostent
// 地址：0x41e13514
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

hostent * gethostent(void)

{
  int iVar1;
  hostent *phVar2;
  int iVar3;
  undefined4 uVar4;
  bool bVar5;
  undefined4 in_cr0;
  undefined4 in_cr13;

  do {
    ExclusiveAccess(0x41e63858);
    bVar5 = DAT_41e63858 == 0;
    if (!bVar5) goto LAB_41e13532;
    bVar5 = (bool)hasExclusiveAccess(0x41e63858);
  } while (!bVar5);
  DAT_41e63858 = 1;
  DataMemoryBarrier(0x1b);
  bVar5 = true;
LAB_41e13532:
  if (!bVar5) {
    FUN_41dc3328();
  }
  iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  phVar2 = (hostent *)
           FUN_41e1e184(0x41e1370d,&DAT_41e6385c,&DAT_41e62310,0x400,&DAT_41e63870,
                        (undefined *)0x44 + iVar3);
  iVar1 = DAT_41e63858;
  uVar4 = *(undefined4 *)((undefined *)0x8 + iVar3);
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x41e63858);
    bVar5 = (bool)hasExclusiveAccess(0x41e63858);
  } while (!bVar5);
  DAT_41e63858 = 0;
  if (1 < iVar1) {
    FUN_41d88d10(&DAT_41e63858,0x81,1);
  }
  *(undefined4 *)((undefined *)0x8 + iVar3) = uVar4;
  return phVar2;
}
