// 功能：实现 setstate：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328、setstate_r，操作全局量 DAT_41e6295c、LAB_41d995ea，根据条件分支处理，包含循环遍历。
// 名称：setstate
// 地址：0x41d995cc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

char * setstate(char *__statebuf)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  bool bVar5;

  do {
    ExclusiveAccess(0x41e6295c);
    bVar5 = DAT_41e6295c == 0;
    if (!bVar5) goto LAB_41d995ea;
    bVar5 = (bool)hasExclusiveAccess(0x41e6295c);
  } while (!bVar5);
  DAT_41e6295c = 1;
  DataMemoryBarrier(0x1b);
  bVar5 = true;
LAB_41d995ea:
  if (!bVar5) {
    FUN_41dc3328(&DAT_41e6295c);
  }
  iVar1 = DAT_41e619bc;
  iVar3 = setstate_r(__statebuf,(random_data *)&DAT_41e619b4);
  iVar2 = DAT_41e6295c;
  pcVar4 = (char *)(iVar1 + -4);
  DataMemoryBarrier(0x1b);
  if (iVar3 < 0) {
    pcVar4 = (char *)0x0;
  }
  do {
    ExclusiveAccess(0x41e6295c);
    bVar5 = (bool)hasExclusiveAccess(0x41e6295c);
  } while (!bVar5);
  DAT_41e6295c = 0;
  if (iVar2 < 2) {
    return pcVar4;
  }
  FUN_41d994cc();
  return pcVar4;
}
