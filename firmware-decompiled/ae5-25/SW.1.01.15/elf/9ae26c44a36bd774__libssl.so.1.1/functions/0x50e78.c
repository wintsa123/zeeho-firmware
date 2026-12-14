// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000500c4、FUN_00050710、FUN_00023f2c、ERR_put_error，使用字符串 "ssl/t1_lib.c"，并访问全局量 DAT_000708cc，根据条件分支处理。
// 名称：FUN_00050e78
// 地址：0x50e78
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_00050e78(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  short *psVar4;
  bool bVar5;

  if (param_4 != 0) {
    bVar5 = false;
    psVar4 = (short *)(param_3 + -2);
    iVar3 = 0;
    do {
      psVar4 = psVar4 + 1;
      puVar2 = &DAT_000708cc;
      do {
        if (*(short *)(puVar2 + 1) == *psVar4) goto LAB_00050eb0;
        puVar2 = puVar2 + 8;
      } while (puVar2 != (undefined4 *)&DAT_00070c0c);
      puVar2 = (undefined4 *)0x0;
LAB_00050eb0:
      iVar1 = FUN_000500c4(puVar2,0);
      if ((iVar1 != 0) && (iVar1 = FUN_00050710(param_1,0x5000b,puVar2), iVar1 != 0)) {
        iVar1 = FUN_00023f2c(param_2,*psVar4,2);
        if (iVar1 == 0) {
          return false;
        }
        if (bVar5 == false) {
          if ((*(int *)((*(int **)(param_1 + 4))[0x19] + 0x30) << 0x1c < 0) ||
             (iVar1 = **(int **)(param_1 + 4), iVar1 == 0x10000 || iVar1 < 0x304)) {
            bVar5 = true;
          }
          else if (puVar2[4] != 6) {
            bVar5 = puVar2[2] != 0x2a3 && puVar2[2] != 0x40;
          }
        }
      }
      iVar3 = iVar3 + 1;
    } while (param_4 != iVar3);
    if (bVar5 != false) {
      return bVar5;
    }
  }
  ERR_put_error(0x14,0x215,0x76,"ssl/t1_lib.c",0x66b);
  return false;
}
