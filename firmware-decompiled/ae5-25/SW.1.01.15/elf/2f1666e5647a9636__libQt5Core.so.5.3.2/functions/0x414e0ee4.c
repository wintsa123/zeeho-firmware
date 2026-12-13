// 功能：构造 QThreadStorageData 对象。
// 名称：QThreadStorageData
// 地址：0x414e0ee4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QThreadStorageData::QThreadStorageData(void (*)(void*)) */

QThreadStorageData * __thiscall
QThreadStorageData::QThreadStorageData(QThreadStorageData *this,_func_void_void_ptr *param_1)

{
  int *piVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  QThreadStorageData *pQVar9;
  undefined *local_1c [2];

  local_1c[0] = &DAT_4178d438;
  pQVar9 = this;
  QMutex::lock();
  local_1c[0] = (undefined *)((uint)local_1c[0] | 1);
  piVar1 = (int *)FUN_414e0e48();
  if (piVar1 == (int *)0x0) {
    iVar2 = FUN_414e1770(1);
    *(undefined4 *)this = *(undefined4 *)(*(int *)(iVar2 + 0x2c) + 4);
    goto LAB_414e0f12;
  }
  puVar3 = (uint *)*piVar1;
  *(undefined4 *)this = 0;
  uVar4 = puVar3[1];
  while( true ) {
    uVar7 = *(uint *)this;
    if ((int)uVar4 <= (int)uVar7) break;
    if (*(int *)((int)puVar3 + puVar3[3] + uVar7 * 4) == 0) goto LAB_414e0f7c;
    *(uint *)this = uVar7 + 1;
  }
  if (uVar7 != uVar4) {
LAB_414e0f7c:
    FUN_414e1348(piVar1);
    *(_func_void_void_ptr **)(*piVar1 + uVar7 * 4 + *(int *)(*piVar1 + 0xc)) = param_1;
    goto LAB_414e0f12;
  }
  uVar8 = uVar4 + 1;
  uVar7 = puVar3[2] & 0x7fffffff;
  if (*puVar3 < 2) {
    if (uVar7 < uVar8) {
      uVar6 = 8;
      goto LAB_414e0f6a;
    }
  }
  else {
    if (uVar7 < uVar8) {
      uVar6 = 8;
    }
    else {
      uVar6 = 0;
    }
LAB_414e0f6a:
    if (uVar7 < uVar8) {
      uVar7 = uVar8;
    }
    FUN_414e1268(piVar1,uVar4,uVar7,uVar6,pQVar9);
  }
  iVar5 = *piVar1;
  iVar2 = *(int *)(iVar5 + 4);
  *(_func_void_void_ptr **)(iVar5 + iVar2 * 4 + *(int *)(iVar5 + 0xc)) = param_1;
  *(int *)(iVar5 + 4) = iVar2 + 1;
LAB_414e0f12:
  FUN_414e0e34(local_1c);
  return this;
}
