// 功能：路由查找后选择默认路由：当结果存在多条默认网关时，按优先级与fib_detect_death检测存活，选出最佳默认下一跳写入fib_result。
// 名称：fib_select_default
// 地址：0xc067ee08
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc067eeda) */
/* WARNING: Removing unreachable block (ram,0xc067ee2e) */
/* WARNING: Removing unreachable block (ram,0xc067ef04) */

void fib_select_default(int param_1,char *param_2)

{
  char cVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iStack_3c;
  int *piStack_38;
  undefined4 uStack_30;
  int aiStack_2c [2];

  iVar5 = -1;
  uStack_30 = 0;
  aiStack_2c[0] = -1;
  piVar7 = (int *)**(int **)(param_2 + 0x10);
  cVar2 = *param_2;
  iVar10 = *(int *)(param_2 + 0xc);
  if (piVar7 != (int *)0x0) {
    iStack_3c = 0;
    piStack_38 = (int *)0x0;
    uVar6 = *(uint *)(*(int *)(param_2 + 8) + 0x2c);
    cVar3 = '\0';
LAB_c067ee44:
    do {
      if (*(char *)((int)piVar7 + 0xf) == (char)(' ' - cVar2)) {
        cVar1 = (char)piVar7[3];
        if (cVar1 != '\0') {
          if (*(char *)(param_1 + 0xc) != cVar1) goto LAB_c067eefe;
        }
        if (piVar7[4] == *(int *)(iVar10 + 8)) {
          iVar8 = piVar7[2];
          uVar9 = *(uint *)(iVar8 + 0x2c);
          if (uVar6 < uVar9 && cVar1 == cVar3) {
            if (cVar3 == '\0') {
              iVar10 = 0;
              if (iStack_3c != 0) {
                iVar10 = iVar5;
              }
              if (!((iStack_3c == 0 || iVar5 == 0) || iVar10 < 0)) goto LAB_c067ef24;
              goto LAB_c067eeea;
            }
          }
          else if (-1 < *(int *)(iVar8 + 0x1c) << 0x1f) {
            uVar6 = uVar9;
            cVar3 = cVar1;
            if ((((*(char *)(iVar8 + 0x22) == param_2[3]) &&
                 (*(char *)((int)piVar7 + 0xd) == '\x01')) && (*(int *)(iVar8 + 0x60) != 0)) &&
               (*(char *)(iVar8 + 0x58) == -3)) {
              if (-1 < (int)((uint)*(byte *)((int)piVar7 + 0xe) << 0x1f)) {
                *(byte *)((int)piVar7 + 0xe) = *(byte *)((int)piVar7 + 0xe) | 1;
              }
              if (iStack_3c == 0) {
                if (*(int *)(param_2 + 8) != iVar8) goto LAB_c067eeea;
                piStack_38 = piVar7;
              }
              else {
                iVar4 = fib_detect_death(iStack_3c,iVar5,&uStack_30,aiStack_2c,
                                         (int)(short)piStack_38[5]);
                if (iVar4 == 0) goto LAB_c067ef52;
              }
              piVar7 = (int *)*piVar7;
              iVar5 = iVar5 + 1;
              iStack_3c = iVar8;
              if (piVar7 == (int *)0x0) {
                iVar10 = 0;
                if (iVar8 != 0) {
                  iVar10 = iVar5;
                }
                if (!((iVar8 != 0 && iVar5 != 0) && -1 < iVar10)) goto LAB_c067eeea;
                goto LAB_c067ef24;
              }
              goto LAB_c067ee44;
            }
          }
        }
      }
LAB_c067eefe:
      piVar7 = (int *)*piVar7;
    } while (piVar7 != (int *)0x0);
    iVar10 = 0;
    if (iStack_3c != 0) {
      iVar10 = iVar5;
    }
    if (!((iStack_3c == 0 || iVar5 == 0) || iVar10 < 0)) {
LAB_c067ef24:
      iVar10 = fib_detect_death(iStack_3c,iVar5,&uStack_30,aiStack_2c,(int)(short)piStack_38[5]);
      if (iVar10 != 0) {
        if (-1 < aiStack_2c[0]) {
          *(undefined4 *)(param_2 + 8) = uStack_30;
        }
        *(short *)(piStack_38 + 5) = (short)aiStack_2c[0];
        return;
      }
LAB_c067ef52:
      *(int *)(param_2 + 8) = iStack_3c;
      *(short *)(piStack_38 + 5) = (short)iVar5;
      return;
    }
LAB_c067eeea:
    if (piStack_38 != (int *)0x0) {
      *(undefined2 *)(piStack_38 + 5) = 0xffff;
    }
  }
  return;
}
