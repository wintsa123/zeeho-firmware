// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_41b9cf1e、FUN_41ba0200、memcpy、FUN_41ad6ab4、QArrayData::deallocate，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41ba02d8
// 地址：0x41ba02d8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41ba02d8(int *param_1,uint param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint *puVar7;
  undefined4 *puVar8;
  size_t __n;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined8 uVar12;

  puVar7 = (uint *)*param_1;
  uVar9 = *puVar7;
  if (param_3 == 0) {
    puVar7 = &QArrayData::shared_null;
  }
  else if (((puVar7[2] & 0x7fffffff) == param_3) && (uVar9 < 2)) {
    if ((int)puVar7[1] < (int)param_2) {
      puVar10 = (undefined4 *)FUN_41b9cf1e(puVar7,param_4,param_3,puVar7[1],param_4);
      uVar9 = puVar7[3];
      for (; (undefined4 *)(uVar9 + param_2 * 0x10 + (int)puVar7) != puVar10; puVar10 = puVar10 + 4)
      {
        *puVar10 = 0;
        puVar10[1] = 0;
        puVar10[2] = 0xffffffff;
        puVar10[3] = 0xffffffff;
      }
    }
    puVar7[1] = param_2;
  }
  else {
    puVar7 = (uint *)FUN_41ba0200(param_3);
    puVar7[1] = param_2;
    iVar1 = *param_1;
    puVar10 = (undefined4 *)(iVar1 + *(int *)(iVar1 + 0xc));
    if (*(int *)(iVar1 + 4) < (int)param_2) {
      puVar2 = (undefined4 *)FUN_41b9cf1e();
    }
    else {
      puVar2 = (undefined4 *)(iVar1 + *(int *)(iVar1 + 0xc) + param_2 * 0x10);
    }
    puVar6 = (undefined4 *)(puVar7[3] + (int)puVar7);
    if (uVar9 < 2) {
      __n = (int)puVar2 - (int)puVar10;
      memcpy(puVar6,puVar10,__n);
    }
    else {
      puVar11 = puVar6;
      for (puVar8 = puVar10; puVar8 != puVar2; puVar8 = puVar8 + 4) {
        uVar5 = puVar8[2];
        uVar4 = puVar8[1];
        uVar3 = *puVar8;
        puVar11[3] = puVar8[3];
        puVar11[2] = uVar5;
        puVar11[1] = uVar4;
        *puVar11 = uVar3;
        puVar11 = puVar11 + 4;
      }
      __n = (int)puVar8 - (int)puVar10;
    }
    iVar1 = *param_1;
    puVar6 = (undefined4 *)((int)puVar6 + __n);
    if (*(int *)(iVar1 + 4) < (int)param_2) {
      uVar12 = FUN_41b9cf1e(puVar7);
      iVar1 = (int)((ulonglong)uVar12 >> 0x20);
      for (; (undefined4 *)uVar12 != puVar6; puVar6 = puVar6 + 4) {
        *puVar6 = 0;
        puVar6[1] = 0;
        puVar6[2] = 0xffffffff;
        puVar6[3] = 0xffffffff;
      }
    }
    *(byte *)((int)puVar7 + 0xb) =
         *(byte *)((int)puVar7 + 0xb) & 0x7f | *(byte *)(iVar1 + 0xb) & 0x80;
  }
  if (puVar7 != (uint *)*param_1) {
    iVar1 = FUN_41ad6ab4();
    if (iVar1 == 0) {
      QArrayData::deallocate((QArrayData *)*param_1,0x10,4);
    }
    *param_1 = (int)puVar7;
  }
  return;
}
