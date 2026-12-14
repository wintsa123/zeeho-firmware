// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00030fde、FUN_00034170、FUN_0003cd9c、Reconfirming、FUN_00015fb8，使用字符串 "ReconfirmAntecedents: Reconfirming (depth=%d)…"，并访问全局量 LAB_000160b2，根据条件分支处理。
// 名称：FUN_0001604c
// 地址：0x1604c
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_0001604c(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;

  piVar5 = (int *)(param_1 + 0x2e8);
  do {
    piVar6 = piVar5 + 1;
    for (piVar5 = (int *)*piVar5; piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
      for (piVar4 = (int *)piVar5[2]; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
        uVar3 = (uint)*(ushort *)((int)piVar4 + 6);
        if (uVar3 < 0xd) {
          if ((int)((0x1024U >> (uVar3 & 0xff)) << 0x1f) < 0) goto LAB_000160b2;
LAB_0001608e:
          if ((uVar3 - 0xf & 0xffff) < 0x16) {
            if ((int)((0x200049U >> (uVar3 - 0xf & 0xff)) << 0x1f) < 0) {
              iVar1 = piVar4[9] + 6;
            }
            else {
              if (uVar3 != 0x21) goto LAB_00016106;
              iVar1 = piVar4[9] + 10;
            }
            goto LAB_000160b6;
          }
        }
        else {
          if (uVar3 != 0x27) goto LAB_0001608e;
LAB_000160b2:
          iVar1 = piVar4[9] + 4;
LAB_000160b6:
          if ((piVar4[6] == param_3) && (iVar1 = FUN_00030fde(iVar1,param_2), iVar1 != 0)) {
            if (DAT_0007ad18 != 0) {
              uVar2 = FUN_00034170(piVar4 + 1,piVar4[9] + 4,param_1 + 0x2f);
              FUN_0003cd9c(3,"ReconfirmAntecedents: Reconfirming (depth=%d) %s",param_4,uVar2);
            }
            FUN_00015fb8(param_1,piVar4,DAT_0006414c * 5);
            if (param_4 != 5) {
              FUN_0001604c(param_1,piVar4[8],piVar4[5],param_4 + 1);
            }
          }
        }
LAB_00016106:
      }
    }
    piVar5 = piVar6;
    if (piVar6 == (int *)(param_1 + 0xab4)) {
      return;
    }
  } while( true );
}
