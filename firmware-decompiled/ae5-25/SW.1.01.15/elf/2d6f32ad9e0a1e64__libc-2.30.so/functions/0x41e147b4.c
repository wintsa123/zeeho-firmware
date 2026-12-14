// 功能：实现 getprotoent_r：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328、coprocessor_movefromRt，使用字符串 "getprotoent_r"，并访问全局量 DAT_41e63930，根据条件分支处理。
// 名称：getprotoent_r
// 地址：0x41e147b4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int getprotoent_r(protoent *__result_buf,char *__buf,size_t __buflen,protoent **__result)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  bool bVar5;
  undefined4 in_cr0;
  undefined4 in_cr13;

  do {
    ExclusiveAccess(0x41e63930);
    bVar5 = DAT_41e63930 == 0;
    if (!bVar5) goto LAB_41e147d8;
    bVar5 = (bool)hasExclusiveAccess(0x41e63930);
  } while (!bVar5);
  DAT_41e63930 = 1;
  DataMemoryBarrier(0x1b);
  bVar5 = true;
LAB_41e147d8:
  if (!bVar5) {
    FUN_41dc3328();
  }
  iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar2 = FUN_41e1e3d4("getprotoent_r","setprotoent",0x41e1e959,&DAT_41e63938,&DAT_41e63934,
                       &DAT_41e63940,&DAT_41e6393c,0,__result_buf,__buf,__buflen,__result,0);
  iVar1 = DAT_41e63930;
  uVar4 = *(undefined4 *)((undefined *)0x8 + iVar3);
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x41e63930);
    bVar5 = (bool)hasExclusiveAccess(0x41e63930);
  } while (!bVar5);
  DAT_41e63930 = 0;
  if (1 < iVar1) {
    FUN_41d88d10(&DAT_41e63930,0x81,1,0);
  }
  *(undefined4 *)((undefined *)0x8 + iVar3) = uVar4;
  return iVar2;
}
