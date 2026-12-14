// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414d5954、QVariant::~QVariant、FUN_414d6b54、qBadAlloc、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_414d6bf4
// 地址：0x414d6bf4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414d6bf4(int *param_1,uint param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined4 *__dest;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 *puVar8;

  puVar5 = (undefined1 *)*param_1;
  uVar7 = *(uint *)puVar5;
  if (param_3 == 0) {
    puVar5 = QArrayData::shared_null;
  }
  else if (((*(uint *)((int)puVar5 + 8) & 0x7fffffff) == param_3) && (uVar7 < 2)) {
    puVar8 = (undefined4 *)
             FUN_414d5954(puVar5,param_4,param_3,*(uint *)((int)puVar5 + 8) & 0x7fffffff,param_4);
    puVar2 = (undefined4 *)(param_2 * 0x18 + *(uint *)((int)puVar5 + 0xc) + (int)puVar5);
    if ((int)*(uint *)((int)puVar5 + 4) < (int)param_2) {
      for (; puVar2 != puVar8; puVar8 = puVar8 + 6) {
        *puVar8 = 0;
        puVar8[4] = 0x80000000;
        puVar8[2] = 0;
      }
    }
    else {
      for (; puVar2 != puVar8; puVar2 = puVar2 + 6) {
        QVariant::~QVariant((QVariant *)(puVar2 + 2));
      }
    }
    *(uint *)((int)puVar5 + 4) = param_2;
  }
  else {
    puVar5 = (undefined1 *)FUN_414d6b54(param_3);
    if ((uint *)puVar5 == (uint *)0x0) {
      qBadAlloc();
    }
    iVar1 = *param_1;
    *(uint *)((int)puVar5 + 4) = param_2;
    puVar8 = (undefined4 *)(iVar1 + *(int *)(iVar1 + 0xc));
    if (*(int *)(iVar1 + 4) < (int)param_2) {
      puVar2 = (undefined4 *)FUN_414d5954();
    }
    else {
      puVar2 = (undefined4 *)(param_2 * 0x18 + *(int *)(iVar1 + 0xc) + iVar1);
    }
    __dest = (undefined4 *)(*(uint *)((int)puVar5 + 0xc) + (int)puVar5);
    puVar6 = __dest;
    if (uVar7 < 2) {
      puVar6 = (undefined4 *)((int)__dest + ((int)puVar2 - (int)puVar8));
      memcpy(__dest,puVar8,(int)puVar2 - (int)puVar8);
      iVar1 = *param_1;
      if ((int)param_2 < *(int *)(iVar1 + 4)) {
        iVar4 = *(int *)(iVar1 + 0xc);
        iVar3 = FUN_414d5954();
        for (iVar1 = param_2 * 0x18 + iVar4 + iVar1; iVar3 != iVar1; iVar1 = iVar1 + 0x18) {
          QVariant::~QVariant((QVariant *)(iVar1 + 8));
        }
      }
    }
    else {
      for (; puVar8 != puVar2; puVar8 = puVar8 + 6) {
        *puVar6 = *puVar8;
        QVariant::QVariant((QVariant *)(puVar6 + 2),(QVariant *)(puVar8 + 2));
        puVar6 = puVar6 + 6;
      }
    }
    iVar1 = *param_1;
    if (*(int *)(iVar1 + 4) < (int)param_2) {
      puVar8 = (undefined4 *)FUN_414d5954(puVar5);
      for (; puVar8 != puVar6; puVar6 = puVar6 + 6) {
        *puVar6 = 0;
        puVar6[4] = 0x80000000;
        puVar6[2] = 0;
      }
    }
    *(byte *)((int)puVar5 + 0xb) =
         *(byte *)((int)puVar5 + 0xb) & 0x7f | *(byte *)(iVar1 + 0xb) & 0x80;
  }
  if ((uint *)puVar5 != (uint *)*param_1) {
    iVar1 = FUN_414d5546();
    if (iVar1 == 0) {
      if ((param_3 == 0) || (1 < uVar7)) {
        FUN_414d5976();
      }
      else {
        QArrayData::deallocate((QArrayData *)*param_1,0x18,8);
      }
    }
    *param_1 = (int)puVar5;
  }
  return;
}
