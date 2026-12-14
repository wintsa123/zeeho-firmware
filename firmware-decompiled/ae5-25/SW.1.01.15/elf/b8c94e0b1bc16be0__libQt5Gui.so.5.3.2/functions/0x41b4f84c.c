// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_41b4f840、memcpy、FUN_41ad6ab4、QArrayData::deallocate，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b4f84c
// 地址：0x41b4f84c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b4f84c(int *param_1,uint param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined2 *puVar4;
  int iVar5;
  undefined2 *puVar6;
  uint *puVar7;
  undefined2 *puVar8;
  size_t __n;
  uint uVar9;
  void *__dest;

  puVar7 = (uint *)*param_1;
  uVar9 = *puVar7;
  if (param_3 == 0) {
    puVar7 = &QArrayData::shared_null;
  }
  else if (((puVar7[2] & 0x7fffffff) == param_3) && (uVar9 < 2)) {
    if ((int)puVar7[1] < (int)param_2) {
      uVar9 = puVar7[3];
      for (puVar2 = (undefined2 *)(uVar9 + puVar7[1] * 2 + (int)puVar7);
          (undefined2 *)(uVar9 + param_2 * 2 + (int)puVar7) != puVar2; puVar2 = puVar2 + 1) {
        *puVar2 = 0;
      }
    }
    puVar7[1] = param_2;
  }
  else {
    puVar7 = (uint *)FUN_41b4f840(param_3,param_4);
    iVar5 = *param_1;
    iVar3 = *(int *)(iVar5 + 0xc);
    puVar2 = (undefined2 *)(iVar5 + iVar3);
    puVar7[1] = param_2;
    uVar1 = *(uint *)(iVar5 + 4);
    if ((int)param_2 <= (int)uVar1) {
      uVar1 = param_2;
    }
    puVar6 = (undefined2 *)(iVar5 + iVar3 + uVar1 * 2);
    __dest = (void *)((int)puVar7 + puVar7[3]);
    if (uVar9 < 2) {
      __n = (int)puVar6 - (int)puVar2;
      memcpy(__dest,puVar2,__n);
    }
    else {
      puVar4 = (undefined2 *)((int)__dest + -2);
      for (puVar8 = puVar2; puVar8 != puVar6; puVar8 = puVar8 + 1) {
        puVar4 = puVar4 + 1;
        *puVar4 = *puVar8;
      }
      __n = (int)puVar8 - (int)puVar2;
    }
    iVar3 = *param_1;
    puVar2 = (undefined2 *)((int)__dest + __n);
    if (*(int *)(iVar3 + 4) < (int)param_2) {
      uVar9 = puVar7[1];
      uVar1 = puVar7[3];
      for (; puVar2 != (undefined2 *)(uVar1 + uVar9 * 2 + (int)puVar7); puVar2 = puVar2 + 1) {
        *puVar2 = 0;
      }
    }
    *(byte *)((int)puVar7 + 0xb) =
         *(byte *)((int)puVar7 + 0xb) & 0x7f | *(byte *)(iVar3 + 0xb) & 0x80;
  }
  if (puVar7 != (uint *)*param_1) {
    iVar3 = FUN_41ad6ab4();
    if (iVar3 == 0) {
      QArrayData::deallocate((QArrayData *)*param_1,2,4);
    }
    *param_1 = (int)puVar7;
  }
  return;
}
