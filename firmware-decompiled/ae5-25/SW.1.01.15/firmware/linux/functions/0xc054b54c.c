// 功能：功能未能确认；帧缓冲的设置路径（fb_set_cmap），调用 fb_copy_cmap。
// 名称：fb_set_cmap
// 地址：0xc054b54c
// 组件：Linux
// 反编译器：Ghidra 12.2

int fb_set_cmap(int *param_1,int param_2)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  uint uVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  code *pcVar8;
  undefined2 *puVar9;
  undefined2 *puVar10;
  undefined2 *puVar11;

  iVar3 = *param_1;
  if (iVar3 < 0) {
LAB_c054b5ec:
    iVar3 = -0x16;
  }
  else {
    pcVar8 = *(code **)(*(int *)(param_2 + 0x220) + 0x1c);
    pcVar4 = *(code **)(*(int *)(param_2 + 0x220) + 0x20);
    if (pcVar8 == (code *)0x0) {
      if (pcVar4 == (code *)0x0) goto LAB_c054b5ec;
    }
    else if (pcVar4 == (code *)0x0) {
      if (param_1[1] != 0) {
        uVar1 = 0xffff;
        uVar5 = 0;
        puVar6 = (undefined2 *)param_1[5];
        puVar9 = (undefined2 *)param_1[4];
        puVar10 = (undefined2 *)param_1[3];
        puVar11 = (undefined2 *)param_1[2];
        while( true ) {
          iVar2 = uVar5 + iVar3;
          uVar5 = uVar5 + 1;
          puVar7 = puVar6;
          if (puVar6 != (undefined2 *)0x0) {
            puVar7 = puVar6 + 1;
            uVar1 = *puVar6;
          }
          iVar2 = (*pcVar8)(iVar2,*puVar11,*puVar10,*puVar9,uVar1,param_2);
          if ((iVar2 != 0) || ((uint)param_1[1] <= uVar5)) break;
          pcVar8 = *(code **)(*(int *)(param_2 + 0x220) + 0x1c);
          puVar6 = puVar7;
          puVar9 = puVar9 + 1;
          puVar10 = puVar10 + 1;
          puVar11 = puVar11 + 1;
        }
      }
      goto LAB_c054b5d6;
    }
    iVar3 = (*pcVar4)(param_1,param_2);
    if (iVar3 == 0) {
LAB_c054b5d6:
      fb_copy_cmap(param_1,param_2 + 0x1fc);
      return 0;
    }
  }
  return iVar3;
}
