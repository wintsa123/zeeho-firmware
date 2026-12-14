// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000500c4、FUN_00050710，操作全局量 DAT_000708cc、LAB_00050882，根据条件分支处理，包含循环遍历。
// 名称：FUN_00050844
// 地址：0x50844
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int FUN_00050844(undefined4 param_1,undefined4 *param_2,int param_3,int param_4,int param_5,
                int param_6)

{
  int iVar1;
  short *psVar2;
  short *psVar3;
  int iVar4;
  undefined4 *puVar5;
  int local_2c;

  if (param_4 == 0) {
    return 0;
  }
  psVar3 = (short *)(param_3 + -2);
  iVar4 = 0;
  local_2c = 0;
  do {
    psVar3 = psVar3 + 1;
    puVar5 = &DAT_000708cc;
    do {
      if (*(short *)(puVar5 + 1) == *psVar3) goto LAB_00050882;
      puVar5 = puVar5 + 8;
    } while (puVar5 != (undefined4 *)&DAT_00070c0c);
    puVar5 = (undefined4 *)0x0;
LAB_00050882:
    iVar1 = FUN_000500c4(puVar5,0);
    if (((iVar1 != 0) && (iVar1 = FUN_00050710(param_1,0x5000c,puVar5), iVar1 != 0)) &&
       (param_6 != 0)) {
      iVar1 = 0;
      psVar2 = (short *)(param_5 + -2);
      do {
        psVar2 = psVar2 + 1;
        iVar1 = iVar1 + 1;
        if (*psVar2 == *psVar3) {
          local_2c = local_2c + 1;
          if (param_2 != (undefined4 *)0x0) {
            *param_2 = puVar5;
            param_2 = param_2 + 1;
          }
          break;
        }
      } while (param_6 != iVar1);
    }
    iVar4 = iVar4 + 1;
    if (param_4 == iVar4) {
      return local_2c;
    }
  } while( true );
}
