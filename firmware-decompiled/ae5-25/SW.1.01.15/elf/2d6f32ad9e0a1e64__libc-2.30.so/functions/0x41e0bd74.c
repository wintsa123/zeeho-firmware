// 功能：实现 setspent：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328、coprocessor_movefromRt，使用字符串 "setspent"，并访问全局量 DAT_41e6372c，根据条件分支处理。
// 名称：setspent
// 地址：0x41e0bd74
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void setspent(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  bool bVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;

  do {
    ExclusiveAccess(0x41e6372c);
    bVar4 = DAT_41e6372c == 0;
    if (!bVar4) goto LAB_41e0bd92;
    bVar4 = (bool)hasExclusiveAccess(0x41e6372c);
  } while (!bVar4);
  DAT_41e6372c = 1;
  DataMemoryBarrier(0x1b);
  bVar4 = true;
LAB_41e0bd92:
  if (!bVar4) {
    FUN_41dc3328();
  }
  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  FUN_41e1e26c("setspent",0x41e1eb8d,&DAT_41e63734,&DAT_41e63730,&DAT_41e63738,0,0,0);
  iVar1 = DAT_41e6372c;
  uVar3 = *(undefined4 *)((undefined *)0x8 + iVar2);
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x41e6372c);
    bVar4 = (bool)hasExclusiveAccess(0x41e6372c);
  } while (!bVar4);
  DAT_41e6372c = 0;
  if (1 < iVar1) {
    FUN_41d88d10(&DAT_41e6372c,0x81,1,0);
  }
  *(undefined4 *)((undefined *)0x8 + iVar2) = uVar3;
  return;
}
