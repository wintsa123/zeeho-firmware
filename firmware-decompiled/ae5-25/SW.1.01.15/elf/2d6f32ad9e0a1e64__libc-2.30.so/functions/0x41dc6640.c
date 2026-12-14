// 功能：内部函数：作为内部辅助例程执行数据处理；调用 coprocessor_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328，操作全局量 DAT_41e61c34、LAB_41dc6662，根据条件分支处理，包含循环遍历。
// 名称：FUN_41dc6640
// 地址：0x41dc6640
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41dc6640(uint param_1)

{
  undefined4 uVar1;
  int iVar2;
  bool bVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (0xfffffffe < param_1) {
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x8 + iVar2) = 0xc;
    return 0;
  }
  do {
    ExclusiveAccess(0x41e61c34);
    bVar3 = DAT_41e61c34 == 0;
    if (!bVar3) goto LAB_41dc6662;
    bVar3 = (bool)hasExclusiveAccess(0x41e61c34);
  } while (!bVar3);
  DAT_41e61c34 = 1;
  DataMemoryBarrier(0x1b);
  bVar3 = true;
LAB_41dc6662:
  if (!bVar3) {
    FUN_41dc3328();
  }
  FUN_41dc3c54();
  uVar1 = FUN_41dc5ad4(&DAT_41e61c34,param_1 + 1);
  iVar2 = DAT_41e61c34;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x41e61c34);
    bVar3 = (bool)hasExclusiveAccess(0x41e61c34);
  } while (!bVar3);
  DAT_41e61c34 = 0;
  if (1 < iVar2) {
    FUN_41d88d10(&DAT_41e61c34,0x81,1);
  }
  uVar1 = FUN_41dc395c(uVar1,param_1);
  return uVar1;
}
