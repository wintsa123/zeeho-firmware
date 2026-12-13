// 功能：读取 ksymbol。
// 名称：get_ksymbol
// 地址：0xc04529c8
// 组件：Linux
// 反编译器：Ghidra 12.2

int get_ksymbol(int param_1,uint param_2,int *param_3,int *param_4)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  int iVar11;

  uVar4 = *(uint *)(param_1 + 0xe8);
  piVar8 = *(int **)(param_1 + 300);
  if ((param_2 < uVar4) || (*(int *)(param_1 + 0xec) + uVar4 <= param_2)) {
    uVar9 = piVar8[1];
    uVar4 = *(int *)(param_1 + 0xd4) + *(int *)(param_1 + 0xdc);
  }
  else {
    uVar9 = piVar8[1];
    uVar4 = uVar4 + *(int *)(param_1 + 0xf0);
  }
  if (1 < uVar9) {
    iVar10 = *piVar8;
    uVar7 = 0;
    uVar6 = 1;
    iVar5 = iVar10;
LAB_c0452a16:
    do {
      if (*(short *)(iVar5 + 0x1e) != 0) {
        iVar11 = piVar8[2] + *(int *)(iVar5 + 0x10);
        cVar1 = *(char *)(piVar8[2] + *(int *)(iVar5 + 0x10));
        if (cVar1 != '\0') {
          if (cVar1 == '.') {
            if (*(char *)(iVar11 + 1) != 'L') {
LAB_c0452a4e:
              uVar3 = *(uint *)(iVar5 + 0x14);
              if (uVar3 <= param_2) {
                if (*(uint *)(iVar10 + uVar7 * 0x10 + 4) < uVar3) {
                  uVar7 = uVar6;
                }
                goto LAB_c0452a60;
              }
              if (uVar3 <= uVar4) {
                uVar4 = uVar3;
              }
            }
            iVar5 = iVar5 + 0x10;
            uVar6 = uVar6 + 1;
            if (uVar9 <= uVar6) break;
            goto LAB_c0452a16;
          }
          if (((cVar1 != '$') ||
              (pcVar2 = strchr("axtd",(uint)*(byte *)(iVar11 + 1)), pcVar2 == (char *)0x0)) ||
             (*(char *)(iVar11 + 2) != '.' && *(char *)(iVar11 + 2) != '\0')) goto LAB_c0452a4e;
        }
      }
LAB_c0452a60:
      uVar6 = uVar6 + 1;
      iVar5 = iVar5 + 0x10;
    } while (uVar6 < uVar9);
    if (uVar7 != 0) {
      iVar5 = uVar7 * 0x10;
      if (param_3 != (int *)0x0) {
        *param_3 = uVar4 - *(int *)(iVar10 + iVar5 + 4);
        iVar10 = *piVar8;
      }
      if (param_4 != (int *)0x0) {
        *param_4 = param_2 - *(int *)(iVar10 + iVar5 + 4);
        iVar10 = *piVar8;
      }
      return piVar8[2] + *(int *)(iVar10 + iVar5);
    }
  }
  return 0;
}
