// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000986b4、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，操作全局量 LAB_0009fb78，根据条件分支处理，包含循环遍历。
// 名称：FUN_0009fb3c
// 地址：0x9fb3c
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0009fb3c(int *param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  do {
    iVar5 = *param_1;
    if (iVar5 < 1) {
      puVar2 = (undefined4 *)FUN_000986b4();
      *puVar2 = 0xb;
      return 0xffffffff;
    }
    if (iVar5 == 1) {
      iVar3 = 0;
      if (param_1[1] != 0) {
        iVar3 = 1;
      }
    }
    else {
      iVar3 = 0;
    }
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(param_1);
      iVar4 = *param_1;
      if (iVar5 != iVar4) goto LAB_0009fb78;
      bVar1 = (bool)hasExclusiveAccess(param_1);
    } while (!bVar1);
    *param_1 = (iVar5 + -1) - iVar3;
LAB_0009fb78:
    DataMemoryBarrier(0x1b);
    if (iVar5 == iVar4) {
      return 0;
    }
  } while( true );
}
