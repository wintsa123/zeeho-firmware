// 功能：实现 sethostent：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328、FUN_41e1e26c，使用字符串 "sethostent"，并访问全局量 DAT_41e63874，根据条件分支处理。
// 名称：sethostent
// 地址：0x41e135c0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void sethostent(int __stay_open)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  bool bVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;

  do {
    ExclusiveAccess(0x41e63874);
    bVar4 = DAT_41e63874 == 0;
    if (!bVar4) goto LAB_41e135e0;
    bVar4 = (bool)hasExclusiveAccess(0x41e63874);
  } while (!bVar4);
  DAT_41e63874 = 1;
  DataMemoryBarrier(0x1b);
  bVar4 = true;
LAB_41e135e0:
  if (!bVar4) {
    FUN_41dc3328(&DAT_41e63874);
  }
  FUN_41e1e26c("sethostent",0x41e1e9f1,&DAT_41e6387c,&DAT_41e63878,&DAT_41e63884,__stay_open,
               &DAT_41e63880,1);
  iVar1 = DAT_41e63874;
  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar3 = *(undefined4 *)((undefined *)0x8 + iVar2);
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x41e63874);
    bVar4 = (bool)hasExclusiveAccess(0x41e63874);
  } while (!bVar4);
  DAT_41e63874 = 0;
  if (1 < iVar1) {
    FUN_41d88d10(&DAT_41e63874,0x81,1);
  }
  *(undefined4 *)((undefined *)0x8 + iVar2) = uVar3;
  return;
}
