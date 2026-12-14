// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 valuePop、xmlXPtrNewLocationSetNodeSet、xmlXPathFreeObject、xmlXPtrLocationSetCreate、xmlXPtrWrapLocationSet，使用字符串 "Unimplemented block at %s:%d "，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_0006471c
// 地址：0x6471c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_0006471c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  code *pcVar11;
  int iVar12;

  if (param_1 == 0) {
    return;
  }
  if (param_2 == 1) {
    if ((*(int **)(param_1 + 0x10) != (int *)0x0) &&
       ((iVar9 = **(int **)(param_1 + 0x10), iVar9 == 7 || (iVar9 == 1)))) {
      piVar1 = (int *)valuePop(param_1);
      piVar2 = piVar1;
      if (*piVar1 == 1) {
        piVar2 = (int *)xmlXPtrNewLocationSetNodeSet(piVar1[1]);
        xmlXPathFreeObject(piVar1);
      }
      piVar1 = (int *)piVar2[7];
      uVar5 = xmlXPtrLocationSetCreate(0);
      iVar9 = 0;
      do {
        if (*piVar1 <= iVar9) {
          uVar5 = xmlXPtrWrapLocationSet(uVar5);
          valuePush(param_1,uVar5);
          xmlXPathFreeObject(piVar2);
          return;
        }
        piVar6 = *(int **)(piVar1[2] + iVar9 * 4);
        if (piVar6 == (int *)0x0) goto switchD_000647f0_caseD_6;
        uVar4 = 0;
        if ((*(int **)(param_1 + 0xc) != (int *)0x0) && (uVar4 = 0, **(int **)(param_1 + 0xc) != 0))
        {
          if (*piVar6 == 5) {
            iVar12 = piVar6[7];
            switch(*(undefined4 *)(iVar12 + 4)) {
            case 1:
            case 2:
            case 5:
            case 9:
            case 0xc:
            case 0xd:
switchD_00064858_caseD_1:
              iVar10 = FUN_00063b70(iVar12);
              break;
            case 3:
            case 4:
            case 7:
            case 8:
switchD_00064858_caseD_3:
              iVar10 = 0;
              if (*(int *)(iVar12 + 0x28) != 0) {
                iVar10 = xmlStrlen(*(int *)(iVar12 + 0x28));
              }
              break;
            default:
              goto switchD_000647f0_caseD_6;
            }
            iVar7 = 0;
            iVar8 = iVar12;
          }
          else {
            if (*piVar6 != 6) {
              puVar3 = (undefined4 *)__xmlGenericError();
              pcVar11 = (code *)*puVar3;
              puVar3 = (undefined4 *)__xmlGenericErrorContext();
              (*pcVar11)(*puVar3,"Unimplemented block at %s:%d\n","xpointer.c",0x86b);
switchD_000647f0_caseD_6:
              uVar4 = 0;
              goto switchD_00064858_caseD_6;
            }
            iVar12 = piVar6[7];
            if (piVar6[9] == 0) {
              uVar4 = 0;
              switch(*(undefined4 *)(iVar12 + 4)) {
              case 1:
              case 2:
              case 5:
              case 9:
              case 0xc:
              case 0xd:
                goto switchD_00064858_caseD_1;
              case 3:
              case 4:
              case 7:
              case 8:
                goto switchD_00064858_caseD_3;
              }
              goto switchD_00064858_caseD_6;
            }
            iVar10 = piVar6[10];
            iVar7 = piVar6[8];
            iVar8 = piVar6[9];
          }
          uVar4 = xmlXPtrNewRange(iVar12,iVar7,iVar8,iVar10);
        }
switchD_00064858_caseD_6:
        xmlXPtrLocationSetAdd(uVar5,uVar4);
        iVar9 = iVar9 + 1;
      } while( true );
    }
    uVar5 = 0xb;
  }
  else {
    uVar5 = 0xc;
  }
  xmlXPathErr(param_1,uVar5,param_3,param_4);
  return;
}
