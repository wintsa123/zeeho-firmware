// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41935846、FUN_41934fb8、FUN_4186e0b6、QArrayData::deallocate，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41935854
// 地址：0x41935854
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41935854(int *param_1,uint param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint *puVar6;
  int iVar7;
  int iVar8;

  if (param_3 == 0) {
    puVar6 = &QArrayData::shared_null;
  }
  else {
    puVar6 = (uint *)*param_1;
    uVar2 = puVar6[2] & 0x7fffffff;
    if ((uVar2 == param_3) && (uVar2 = *puVar6, uVar2 < 2)) {
      if ((int)puVar6[1] < (int)param_2) {
        uVar2 = puVar6[3];
        for (puVar5 = (undefined4 *)(puVar6[1] * 0x14 + uVar2 + (int)puVar6);
            (undefined4 *)(param_2 * 0x14 + uVar2 + (int)puVar6) != puVar5; puVar5 = puVar5 + 5) {
          *puVar5 = 0xffffffff;
          puVar5[1] = 0xffffffff;
          *(undefined2 *)(puVar5 + 2) = 0;
          *(undefined2 *)((int)puVar5 + 10) = 0;
          puVar5[3] = 0xffffffff;
          puVar5[4] = 0xffff;
        }
      }
      puVar6[1] = param_2;
    }
    else {
      puVar6 = (uint *)FUN_41935846(param_3,param_4,param_3,uVar2,param_4);
      iVar1 = *param_1;
      iVar3 = *(int *)(iVar1 + 0xc);
      iVar7 = iVar1 + iVar3;
      puVar6[1] = param_2;
      uVar2 = *(uint *)(iVar1 + 4);
      if ((int)param_2 <= (int)uVar2) {
        uVar2 = param_2;
      }
      uVar4 = puVar6[3];
      iVar1 = uVar2 * 0x14 + iVar3 + iVar1;
      iVar3 = (int)puVar6 + uVar4;
      for (iVar8 = iVar7; iVar1 != iVar8; iVar8 = iVar8 + 0x14) {
        FUN_41934fb8(iVar3);
        iVar3 = iVar3 + 0x14;
      }
      iVar3 = *param_1;
      puVar5 = (undefined4 *)
               ((int)puVar6 + uVar4 + (((uint)(iVar1 - iVar7) >> 2) * 0xccccccd & 0x3fffffff) * 0x14
               );
      if (*(int *)(iVar3 + 4) < (int)param_2) {
        uVar4 = puVar6[3];
        uVar2 = puVar6[1];
        for (; puVar5 != (undefined4 *)(uVar2 * 0x14 + uVar4 + (int)puVar6); puVar5 = puVar5 + 5) {
          *puVar5 = 0xffffffff;
          puVar5[1] = 0xffffffff;
          *(undefined2 *)(puVar5 + 2) = 0;
          *(undefined2 *)((int)puVar5 + 10) = 0;
          puVar5[3] = 0xffffffff;
          puVar5[4] = 0xffff;
        }
      }
      *(byte *)((int)puVar6 + 0xb) =
           *(byte *)((int)puVar6 + 0xb) & 0x7f | *(byte *)(iVar3 + 0xb) & 0x80;
    }
  }
  if ((uint *)*param_1 != puVar6) {
    iVar1 = FUN_4186e0b6();
    if (iVar1 == 0) {
      QArrayData::deallocate((QArrayData *)*param_1,0x14,4);
    }
    *param_1 = (int)puVar6;
  }
  return;
}
