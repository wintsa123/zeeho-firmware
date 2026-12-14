// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlStreamPush、xmlStreamPushAttr、FUN_00079a40、FUN_00078190、FUN_0007b338，使用字符串 "xmlSchemaXPathEvaluate"，并访问全局量 LAB_0007b452，根据条件分支处理。
// 名称：FUN_0007b3d8
// 地址：0x7b3d8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_0007b3d8(int param_1,int *param_2,undefined4 param_3)

{
  char *pcVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;

  piVar7 = *(int **)(param_1 + 0x70);
  if (piVar7 == (int *)0x0) {
    iVar6 = 0;
  }
  else {
    iVar8 = *(int *)(param_1 + 0x5c);
    iVar6 = 0;
    if (param_2 == (int *)0x2) {
      iVar8 = iVar8 + 1;
    }
    piVar9 = (int *)0x0;
    piVar5 = piVar7;
    iVar10 = param_1;
    piVar11 = param_2;
    do {
      iVar3 = *(int *)(param_1 + 0x68);
      if (param_2 == (int *)0x1) {
        iVar3 = xmlStreamPush();
      }
      else {
        iVar3 = xmlStreamPushAttr(piVar5[8],*(undefined4 *)(iVar3 + 0xc),
                                  *(undefined4 *)(iVar3 + 0x10),iVar3,iVar10,piVar11,param_3);
      }
      if (iVar3 == -1) {
        FUN_00079a40(param_1,"xmlSchemaXPathEvaluate","calling xmlStreamPush()");
        return -1;
      }
      if (iVar3 != 0) {
        if (piVar5[3] == 0) {
          iVar3 = (*xmlMalloc)(0x14);
          piVar5[3] = iVar3;
          if (iVar3 == 0) {
            pcVar1 = "allocating the state object history";
LAB_0007b452:
            FUN_00078190(0,pcVar1);
            return -1;
          }
          piVar5[5] = 5;
        }
        else {
          iVar3 = piVar5[5];
          if (iVar3 <= piVar5[4]) {
            piVar5[5] = iVar3 << 1;
            iVar3 = (*xmlRealloc)(piVar5[3],iVar3 << 3);
            piVar5[3] = iVar3;
            if (iVar3 == 0) {
              pcVar1 = "re-allocating the state object history";
              goto LAB_0007b452;
            }
          }
        }
        iVar3 = piVar5[4];
        piVar5[4] = iVar3 + 1;
        *(int *)(piVar5[3] + iVar3 * 4) = iVar8;
        if (*piVar5 == 1) {
          piVar2 = *(int **)(*(int *)(*(int *)(piVar5[6] + 0x10) + 4) + 0x1c);
          while (piVar2 != (int *)0x0) {
            piVar11 = piVar2;
            iVar3 = FUN_0007b338(param_1,piVar5[6],piVar2,2);
            if (iVar3 == -1) {
              return -1;
            }
            piVar2 = (int *)*piVar11;
          }
        }
        else if (*piVar5 == 2) {
          if (iVar6 == 0) {
            uVar4 = *(uint *)(*(int *)(param_1 + 0x68) + 0x20);
            if (-1 < (int)(uVar4 << 0x1b)) {
              *(uint *)(*(int *)(param_1 + 0x68) + 0x20) = uVar4 | 0x10;
            }
          }
          iVar6 = iVar6 + 1;
        }
      }
      piVar5 = (int *)piVar5[1];
      if (piVar5 == (int *)0x0) {
        piVar5 = *(int **)(param_1 + 0x70);
        piVar9 = piVar7;
      }
    } while (piVar9 != piVar5);
  }
  return iVar6;
}
