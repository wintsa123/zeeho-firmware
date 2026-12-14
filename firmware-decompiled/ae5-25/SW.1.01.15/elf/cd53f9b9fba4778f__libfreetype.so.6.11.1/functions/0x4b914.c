// 功能：实现 FTC_Manager_RemoveFaceID：清理、释放相关资源或注销对象；调用 FUN_0004aaec、FUN_0004ac00，操作全局量 LAB_0004a808_1、LAB_0004b944，根据条件分支处理，包含循环遍历。
// 名称：FTC_Manager_RemoveFaceID
// 地址：0x4b914
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FTC_Manager_RemoveFaceID(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  uint uVar12;
  int *piVar13;
  undefined4 *local_40;
  undefined1 local_29 [5];

  FUN_0004aaec(param_1 + 0x5c,&LAB_0004a808_1,param_2);
  if (*(int *)(param_1 + 0x58) == 0) {
    return;
  }
  uVar12 = 0;
  local_40 = (undefined4 *)(param_1 + 0x14);
LAB_0004b944:
  local_40 = local_40 + 1;
  piVar10 = (int *)*local_40;
  iVar2 = *piVar10;
  iVar4 = piVar10[1];
  iVar9 = piVar10[0xc];
  if (iVar2 + iVar4 != -1) {
    piVar7 = (int *)0x0;
    iVar11 = 0;
    do {
      piVar13 = (int *)(piVar10[3] + iVar11 * 4);
      piVar6 = *(int **)(piVar10[3] + iVar11 * 4);
      if (piVar6 != (int *)0x0) {
        piVar5 = piVar7;
        do {
          while( true ) {
            piVar7 = piVar6;
            local_29[0] = 0;
            iVar1 = (*(code *)piVar10[7])(piVar7,param_2,piVar10,local_29);
            if (iVar1 == 0) break;
            *piVar13 = piVar7[2];
            piVar7[2] = (int)piVar5;
            piVar6 = (int *)*piVar13;
            piVar5 = piVar7;
            if ((int *)*piVar13 == (int *)0x0) goto LAB_0004b9a8;
          }
          piVar13 = piVar7 + 2;
          piVar6 = (int *)*piVar13;
          piVar7 = piVar5;
        } while ((int *)*piVar13 != (int *)0x0);
      }
LAB_0004b9a8:
      local_29[0] = 0;
      if (iVar2 + iVar4 == iVar11) goto joined_r0x0004b9b6;
      iVar11 = iVar11 + 1;
    } while( true );
  }
  goto LAB_0004b9fe;
joined_r0x0004b9b6:
  while (piVar7 != (int *)0x0) {
    piVar8 = (int *)piVar7[2];
    iVar2 = (*(code *)piVar10[5])(piVar7,piVar10);
    piVar5 = (int *)*piVar7;
    piVar6 = (int *)piVar7[1];
    *(int *)(iVar9 + 0x10) = *(int *)(iVar9 + 0x10) - iVar2;
    piVar13 = *(int **)(iVar9 + 8);
    *piVar6 = (int)piVar5;
    piVar5[1] = (int)piVar6;
    if (piVar5 == piVar7) {
      *(undefined4 *)(iVar9 + 8) = 0;
    }
    else if (piVar13 == piVar7) {
      *(int **)(iVar9 + 8) = piVar5;
    }
    pcVar3 = (code *)piVar10[8];
    *(int *)(iVar9 + 0x14) = *(int *)(iVar9 + 0x14) + -1;
    (*pcVar3)(piVar7,piVar10);
    piVar10[2] = piVar10[2] + 1;
    piVar7 = piVar8;
  }
LAB_0004b9fe:
  uVar12 = uVar12 + 1;
  FUN_0004ac00(piVar10);
  if (*(uint *)(param_1 + 0x58) <= uVar12) {
    return;
  }
  goto LAB_0004b944;
}
