// 功能：内部函数：作为内部辅助例程执行数据处理；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、FUN_000205b8，操作全局量 LAB_00024e56，根据条件分支处理，包含循环遍历。
// 名称：FUN_00024e2c
// 地址：0x24e2c
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00024e2c(uint *param_1)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;

  iVar4 = 0;
  do {
    uVar2 = *param_1;
    if ((uVar2 & 1) == 0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(param_1);
        uVar3 = *param_1;
        if (uVar3 != uVar2) goto LAB_00024e56;
        bVar1 = (bool)hasExclusiveAccess(param_1);
      } while (!bVar1);
      *param_1 = uVar2 | 1;
LAB_00024e56:
      DataMemoryBarrier(0x1b);
      if (uVar2 == uVar3) {
        return;
      }
    }
    if (9 < iVar4) {
      FUN_000205b8();
    }
    iVar4 = iVar4 + 1;
  } while( true );
}
