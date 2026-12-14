// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4186dff2、QArrayData::allocate，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_418b7524
// 地址：0x418b7524
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_418b7524(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;

  iVar1 = FUN_4186dff2(*param_2);
  iVar3 = *param_2;
  if (iVar1 == 0) {
    if (*(char *)(iVar3 + 0xb) < '\0') {
      iVar1 = QArrayData::allocate(0x18,8,*(uint *)(iVar3 + 8) & 0x7fffffff,0);
      *param_1 = iVar1;
      *(byte *)(iVar1 + 0xb) = *(byte *)(iVar1 + 0xb) | 0x80;
    }
    else {
      iVar1 = QArrayData::allocate(0x18,8,*(undefined4 *)(iVar3 + 4),0);
      *param_1 = iVar1;
    }
    iVar1 = *param_1;
    if ((*(uint *)(iVar1 + 8) & 0x7fffffff) != 0) {
      iVar5 = *param_2;
      iVar3 = *(int *)(iVar5 + 0xc);
      iVar4 = *(int *)(iVar5 + 4);
      puVar7 = (undefined4 *)(iVar1 + *(int *)(iVar1 + 0xc));
      for (puVar8 = (undefined4 *)(iVar5 + iVar3);
          puVar8 != (undefined4 *)(iVar5 + iVar4 * 0x18 + iVar3); puVar8 = puVar8 + 6) {
        uVar6 = puVar8[1];
        uVar2 = puVar8[2];
        *puVar7 = *puVar8;
        puVar7[1] = uVar6;
        puVar7[2] = uVar2;
        FUN_4186dff2();
        puVar7[3] = puVar8[3];
        FUN_4186dff2();
        *(undefined1 *)(puVar7 + 4) = *(undefined1 *)(puVar8 + 4);
        puVar7 = puVar7 + 6;
      }
      *(undefined4 *)(*param_1 + 4) = *(undefined4 *)(*param_2 + 4);
    }
  }
  else {
    *param_1 = iVar3;
  }
  return param_1;
}
