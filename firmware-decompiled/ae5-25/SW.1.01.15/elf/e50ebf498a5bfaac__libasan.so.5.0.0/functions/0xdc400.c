// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_000335a4、FUN_000dc1b4，操作全局量 DAT_0015ee54、DAT_0015ee58，根据条件分支处理，包含循环遍历。
// 名称：FUN_000dc400
// 地址：0xdc400
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 * FUN_000dc400(uint param_1,int param_2,int param_3)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;

  cVar2 = DAT_0015ee54;
  if (0xfffffff7 < param_1) {
    return (undefined4 *)0x0;
  }
  iVar5 = param_1 + 8;
  if (param_3 == 0) {
    param_3 = 8;
  }
  if (param_2 == 0) {
    do {
      ExclusiveAccess(0x15ee54);
      bVar1 = (bool)hasExclusiveAccess(0x15ee54);
    } while (!bVar1);
    DAT_0015ee54 = 1;
    DataMemoryBarrier(0x1b);
    if (cVar2 != '\0') {
      FUN_000335a4();
    }
    uVar3 = FUN_000dc1b4();
    puVar4 = (undefined4 *)FUN_000dd274(uVar3,&DAT_0015ee58,iVar5,param_3);
    DataMemoryBarrier(0x1b);
    DAT_0015ee54 = '\0';
  }
  else {
    uVar3 = FUN_000dc1b4();
    puVar4 = (undefined4 *)FUN_000dd274(uVar3,param_2,iVar5,param_3);
  }
  if (puVar4 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_000dc180(iVar5);
  }
  *puVar4 = 0xbcebc041;
  puVar4[1] = 0x6a6cb03a;
  return puVar4 + 2;
}
