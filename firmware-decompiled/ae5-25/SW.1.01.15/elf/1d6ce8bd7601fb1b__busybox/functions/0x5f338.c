// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009856e、FUN_000985a2、FUN_00091346、FUN_0009c2f6、FUN_0005ed1c，使用字符串 "kill pid %s"，并访问全局量 DAT_000d9228，根据条件分支处理。
// 名称：FUN_0005f338
// 地址：0x5f338
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0005f338(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 auStack_90 [108];

  iVar1 = FUN_0009856e();
  if (iVar1 == 0) {
    iVar7 = 0;
  }
  else {
    iVar7 = 0;
    DAT_000d9228 = DAT_000d9228 + 1;
    do {
      do {
        iVar2 = FUN_000985a2(iVar1);
        if (iVar2 == 0) goto LAB_0005f428;
        iVar2 = iVar2 + 0x13;
        iVar3 = FUN_00091346(param_1,iVar2);
      } while (iVar3 == 0);
      if (DAT_000d9228 == 3) {
LAB_0005f3fa:
        iVar2 = FUN_0009c2f6(iVar3,auStack_90);
        if (-1 < iVar2) {
          iVar8 = FUN_0005ed1c(auStack_90);
          goto LAB_0005f414;
        }
LAB_0005f384:
        iVar8 = 0;
      }
      else {
        if (3 < DAT_000d9228) goto LAB_0005f384;
        if (DAT_000d9228 != 1) {
          if (DAT_000d9228 == 2) {
            iVar2 = FUN_000979b0(&DAT_000b3ddb,iVar2);
            if (iVar2 == 6) {
              iVar8 = FUN_0005f1d8(iVar3,0);
LAB_0005f414:
              if (iVar8 != 0) {
                iVar7 = iVar8;
              }
              goto LAB_0005f41c;
            }
            if (iVar2 < 7) {
              if (2 < iVar2) {
                iVar8 = FUN_0005f338(iVar3);
                goto LAB_0005f414;
              }
              if (-1 < iVar2) goto LAB_0005f3fa;
            }
          }
          goto LAB_0005f384;
        }
        iVar4 = FUN_00096e28(iVar2,0,10);
        piVar5 = (int *)FUN_000986b4();
        if (*piVar5 != 0) goto LAB_0005f384;
        iVar8 = 0;
        if ((DAT_000d922c != iVar4) && (iVar6 = FUN_0005f338(iVar3), iVar6 != 0)) {
          if ((DAT_000d9a98 << 0x1e < 0) && (iVar7 = FUN_0009bf00(iVar4,DAT_000d9238), iVar7 != 0))
          {
            FUN_000977ac("kill pid %s",iVar2);
            DAT_000d9234 = 1;
          }
          if (-1 < DAT_000d9a98 << 0x1d) {
            FUN_0008a950(&DAT_000a61a4,iVar2);
          }
          iVar7 = 1;
        }
      }
LAB_0005f41c:
      FUN_0008603c(iVar3);
    } while (iVar8 == 0);
LAB_0005f428:
    FUN_00098558(iVar1);
    DAT_000d9228 = DAT_000d9228 + -1;
  }
  return iVar7;
}
