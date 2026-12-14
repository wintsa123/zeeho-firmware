// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004fa3c、FUN_0008ba20、FUN_000974ac、FUN_00097668、FUN_0008603c，使用字符串 "%s: readonly variable"，并访问全局量 DAT_000d9a80，根据条件分支处理。
// 名称：FUN_0004fa94
// 地址：0x4fa94
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0004fa94(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;

  puVar1 = *(undefined4 **)(DAT_000d9a80 + 0x88);
  puVar5 = (undefined4 *)(DAT_000d9a80 + 0x88);
  do {
    puVar3 = puVar1;
    if (puVar3 == (undefined4 *)0x0) {
LAB_0004faec:
      FUN_0004fa3c(param_1,param_2);
      return 0;
    }
    iVar4 = puVar3[1];
    iVar2 = FUN_0008ba20(iVar4,param_1,param_2);
    if ((iVar2 == 0) && (*(char *)(iVar4 + param_2) == '=')) {
      if (puVar3[5] != 0) {
        FUN_000974ac("%s: readonly variable",param_1);
        return 1;
      }
      *puVar5 = *puVar3;
      FUN_00097668(iVar4);
      if (puVar3[2] == 0) {
        FUN_0008603c(puVar3[1]);
      }
      FUN_0008603c(puVar3);
      goto LAB_0004faec;
    }
    puVar1 = (undefined4 *)*puVar3;
    puVar5 = puVar3;
  } while( true );
}
