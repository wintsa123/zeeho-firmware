// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4186dff2、FUN_41942cc8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41942cd4
// 地址：0x41942cd4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41942cd4(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;

  iVar1 = FUN_4186dff2(*param_2);
  iVar4 = *param_2;
  if (iVar1 == 0) {
    iVar1 = (int)*(char *)(iVar4 + 0xb);
    if (iVar1 < 0) {
      iVar1 = FUN_41942cc8(*(uint *)(iVar4 + 8) & 0x7fffffff,0,iVar1,iVar4,param_4);
      *param_1 = iVar1;
      *(byte *)(iVar1 + 0xb) = *(byte *)(iVar1 + 0xb) | 0x80;
    }
    else {
      iVar1 = FUN_41942cc8(*(undefined4 *)(iVar4 + 4),0,iVar1,iVar4,param_4);
      *param_1 = iVar1;
    }
    iVar1 = *param_1;
    if ((*(uint *)(iVar1 + 8) & 0x7fffffff) != 0) {
      iVar5 = *param_2;
      iVar4 = *(int *)(iVar5 + 0xc);
      iVar8 = *(int *)(iVar5 + 4);
      puVar9 = (undefined4 *)(iVar1 + *(int *)(iVar1 + 0xc));
      for (puVar7 = (undefined4 *)(iVar5 + iVar4);
          puVar7 != (undefined4 *)(iVar8 * 0x1c + iVar4 + iVar5); puVar7 = puVar7 + 7) {
        uVar2 = puVar7[1];
        uVar3 = puVar7[2];
        uVar6 = puVar7[3];
        *puVar9 = *puVar7;
        puVar9[1] = uVar2;
        puVar9[2] = uVar3;
        puVar9[3] = uVar6;
        uVar2 = puVar7[5];
        uVar3 = puVar7[6];
        puVar9[4] = puVar7[4];
        puVar9[5] = uVar2;
        puVar9[6] = uVar3;
        puVar9 = puVar9 + 7;
      }
      *(int *)(iVar1 + 4) = iVar8;
    }
  }
  else {
    *param_1 = iVar4;
  }
  return param_1;
}
