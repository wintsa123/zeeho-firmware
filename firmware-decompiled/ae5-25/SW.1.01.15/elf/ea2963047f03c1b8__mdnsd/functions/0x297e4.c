// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00031e32、FUN_00034170、FUN_0003cd9c、FUN_00017754，使用字符串 "FlushAddressCacheRecords: Purging Resourcerec…"，并访问全局量 LAB_0002986e，根据条件分支处理。
// 名称：FUN_000297e4
// 地址：0x297e4
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_000297e4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;

  piVar4 = (int *)(param_1 + 0x2e8);
  do {
    piVar5 = piVar4 + 1;
    for (piVar4 = (int *)*piVar4; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
      for (piVar3 = (int *)piVar4[2]; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
        if (piVar3[7] == 0) {
          if ((*(ushort *)((int)piVar3 + 6) & 0xfffb) != 1) {
            iVar2 = FUN_00031e32(piVar3 + 1,1);
            if ((((iVar2 == 0) && (*(short *)((int)piVar3 + 6) != 5)) &&
                (*(short *)((int)piVar3 + 6) != 0x1c)) &&
               (iVar2 = FUN_00031e32(piVar3 + 1,0x1c), iVar2 == 0)) goto LAB_0002986e;
          }
          if (DAT_0007ad18 != 0) {
            uVar1 = FUN_00034170(piVar3 + 1,piVar3[9] + 4,param_1 + 0x2f,DAT_0007ad18,param_4);
            FUN_0003cd9c(3,"FlushAddressCacheRecords: Purging Resourcerecord %s",uVar1);
          }
          FUN_00017754(param_1,piVar3);
        }
LAB_0002986e:
      }
    }
    piVar4 = piVar5;
    if ((int *)(param_1 + 0xab4) == piVar5) {
      return;
    }
  } while( true );
}
