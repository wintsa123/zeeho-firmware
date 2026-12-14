// 功能：内部函数：作为内部辅助例程执行数据处理；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，操作全局量 LAB_0008c550，根据条件分支处理，包含循环遍历。
// 名称：FUN_0008c524
// 地址：0x8c524
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0008c524(uint *param_1)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;

  do {
    uVar3 = *param_1;
    if ((uVar3 & 0x7fffffff) == 0x7fffffff) {
      return 0x10;
    }
    if ((uVar3 & 0x7fffffff) == 0x7ffffffe) {
      return 0xb;
    }
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(param_1);
      uVar2 = *param_1;
      if (uVar3 != uVar2) goto LAB_0008c550;
      bVar1 = (bool)hasExclusiveAccess(param_1);
    } while (!bVar1);
    *param_1 = uVar3 + 1;
LAB_0008c550:
    DataMemoryBarrier(0x1b);
    if (uVar3 == uVar2) {
      return 0;
    }
  } while( true );
}
