// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000170d6、FUN_0001bd54、__android_log_print、FUN_000189ec、DataMemoryBarrier，使用字符串 "[ServiceFramework][SubServiceProxyManager]"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001bd90
// 地址：0x1bd90
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

int * FUN_0001bd90(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iStack_1c;
  undefined4 uStack_18;

  iStack_1c = param_2;
  uStack_18 = param_3;
  FUN_000170d6(&iStack_1c,param_2 + 8,param_3,param_4,param_1);
  *param_1 = 0;
  param_1[1] = 0;
  iVar2 = FUN_0001bd54(param_2 + 0x20,param_3);
  if (iVar2 == param_2 + 0x24) {
    __android_log_print(3,"[ServiceFramework][SubServiceProxyManager]",
                        "get sub service proxy failed:no such sub service!!!");
  }
  else {
    if (*param_1 != 0) {
      FUN_000189ec(param_1);
    }
    param_1[1] = *(int *)(iVar2 + 0x2c);
    piVar3 = *(int **)(iVar2 + 0x28);
    *param_1 = (int)piVar3;
    if (piVar3 != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar3);
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = *piVar3 + 1;
      DataMemoryBarrier(0x1b);
    }
  }
  FUN_000170e6(&iStack_1c);
  return param_1;
}
