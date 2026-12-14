// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00099778、FUN_0002ba34、FUN_000986b4、FUN_000974ac、FUN_000977ac，使用字符串 "wait: no more children"，并访问全局量 DAT_000d926c，根据条件分支处理。
// 名称：FUN_0002ba68
// 地址：0x2ba68
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_0002ba68(undefined4 param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  uint local_24;
  undefined4 uStack_20;

  uVar6 = param_1;
  local_24 = param_2;
  uStack_20 = param_3;
  if (DAT_000d926c != (int *)0x0) {
    while( true ) {
      iVar1 = FUN_00099778(0xffffffff,&local_24,param_1);
      FUN_0002ba34();
      if (iVar1 == 0) break;
      if (iVar1 < 0) {
        piVar2 = (int *)FUN_000986b4();
        if (*piVar2 != 4) {
          if (*piVar2 == 10) {
            FUN_000974ac("wait: no more children");
            return 0xffffffff;
          }
          FUN_000977ac(&DAT_000b0b34);
        }
      }
      else {
        piVar2 = DAT_000d926c;
        piVar5 = (int *)0x0;
        while( true ) {
          piVar4 = piVar2;
          if (piVar4[1] == iVar1) {
            if ((local_24 & 0xffff) - 1 < 0xff) {
              if ((local_24 & 0x7f) == 2) {
                uVar3 = 4;
              }
              else {
                uVar3 = 8;
                FUN_0008a950("Warning: %s %s terminated by signal %u\n",piVar4[3],piVar4[4],
                             local_24 & 0x7f,uVar6);
              }
            }
            else {
              uVar3 = (local_24 & 0xffff) >> 8;
            }
            if (piVar5 == (int *)0x0) {
              DAT_000d926c = (int *)*piVar4;
            }
            else {
              *piVar5 = *piVar4;
            }
            if (1 < DAT_000d9230) {
              FUN_0008a950("Finished with %s (exit status %u)\n",piVar4[4],uVar3,DAT_000d9230,uVar6)
              ;
            }
            DAT_000d9258 = DAT_000d9258 + -1;
            FUN_0008603c(piVar4[3]);
            FUN_0008603c(piVar4[4]);
            FUN_0008603c(piVar4[5]);
            FUN_0008603c(piVar4);
            return uVar3;
          }
          if ((int *)*piVar4 == (int *)0x0) break;
          piVar2 = (int *)*piVar4;
          piVar5 = piVar4;
        }
      }
    }
  }
  return 0xffffffff;
}
