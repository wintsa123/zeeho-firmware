// 功能：实现 endsgent：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328、coprocessor_movefromRt，使用字符串 "endsgent"，并访问全局量 DAT_41e637b4，根据条件分支处理。
// 名称：endsgent
// 地址：0x41e0cef8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void endsgent(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  bool bVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (DAT_41e637b4 == 0) {
    return;
  }
  do {
    ExclusiveAccess(0x41e637b0);
    bVar4 = DAT_41e637b0 == 0;
    if (!bVar4) goto LAB_41e0cf1a;
    bVar4 = (bool)hasExclusiveAccess(0x41e637b0);
  } while (!bVar4);
  DAT_41e637b0 = 1;
  DataMemoryBarrier(0x1b);
  bVar4 = true;
LAB_41e0cf1a:
  if (!bVar4) {
    FUN_41dc3328();
  }
  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  FUN_41e1e344("endsgent",0x41e1ec7d,&DAT_41e637b8,&DAT_41e637b4,&DAT_41e637bc,0);
  iVar1 = DAT_41e637b0;
  uVar3 = *(undefined4 *)((undefined *)0x8 + iVar2);
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x41e637b0);
    bVar4 = (bool)hasExclusiveAccess(0x41e637b0);
  } while (!bVar4);
  DAT_41e637b0 = 0;
  if (1 < iVar1) {
    FUN_41d88d10(&DAT_41e637b0,0x81,1,0);
  }
  *(undefined4 *)((undefined *)0x8 + iVar2) = uVar3;
  return;
}
