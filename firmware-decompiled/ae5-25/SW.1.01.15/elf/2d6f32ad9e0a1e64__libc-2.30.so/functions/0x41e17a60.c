// 功能：实现 getaliasent_r：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328、coprocessor_movefromRt，使用字符串 "getaliasent_r"，并访问全局量 DAT_41e63aa8，根据条件分支处理。
// 名称：getaliasent_r
// 地址：0x41e17a60
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4
getaliasent_r(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  bool bVar5;
  undefined4 in_cr0;
  undefined4 in_cr13;

  do {
    ExclusiveAccess(0x41e63aa8);
    bVar5 = DAT_41e63aa8 == 0;
    if (!bVar5) goto LAB_41e17a84;
    bVar5 = (bool)hasExclusiveAccess(0x41e63aa8);
  } while (!bVar5);
  DAT_41e63aa8 = 1;
  DataMemoryBarrier(0x1b);
  bVar5 = true;
LAB_41e17a84:
  if (!bVar5) {
    FUN_41dc3328();
  }
  iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar2 = FUN_41e1e3d4("getaliasent_r","setaliasent",0x41e1ec31,&DAT_41e63ab0,&DAT_41e63aac,
                       &DAT_41e63ab4,0,0,param_1,param_2,param_3,param_4,0);
  iVar1 = DAT_41e63aa8;
  uVar4 = *(undefined4 *)((undefined *)0x8 + iVar3);
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x41e63aa8);
    bVar5 = (bool)hasExclusiveAccess(0x41e63aa8);
  } while (!bVar5);
  DAT_41e63aa8 = 0;
  if (1 < iVar1) {
    FUN_41d88d10(&DAT_41e63aa8,0x81,1,0);
  }
  *(undefined4 *)((undefined *)0x8 + iVar3) = uVar4;
  return uVar2;
}
