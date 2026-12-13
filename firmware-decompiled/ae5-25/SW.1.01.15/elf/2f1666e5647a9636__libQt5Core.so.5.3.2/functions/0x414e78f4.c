// 功能：功能未能确认；可见对 memcpy、QString::resize 的调用。
// 名称：FUN_414e78f4
// 地址：0x414e78f4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QString * FUN_414e78f4(QString *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  void *pvVar1;
  int *piVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  size_t __n;
  int iVar6;

  iVar5 = *(int *)(*param_2 + 8) + 1;
  FUN_414e775e(param_1,*(int *)(*(int *)param_1 + 4) + iVar5,*(int *)param_1,iVar5,param_4);
  FUN_414e76fe(param_1);
  iVar5 = *(int *)param_1;
  piVar2 = (int *)*param_2;
  iVar6 = piVar2[2];
  if ((int *)*piVar2 == (int *)0x0) {
    puVar3 = QArrayData::shared_null;
    iVar4 = 0x10;
  }
  else {
    iVar4 = *(int *)*piVar2;
    puVar3 = (undefined1 *)(*(int *)(iVar4 + 0xc) + piVar2[1] * 2);
  }
  __n = iVar6 * 2;
  pvVar1 = memcpy((void *)(iVar5 + *(int *)(iVar5 + 0xc) + *(int *)(iVar5 + 4) * 2),puVar3 + iVar4,
                  __n);
  iVar5 = *(int *)param_1;
  *(ushort *)((int)pvVar1 + iVar6 * 2) = (ushort)*(byte *)param_2[1];
  QString::resize(param_1,(int)((int)pvVar1 + ((__n + 2) - (iVar5 + *(int *)(iVar5 + 0xc)))) >> 1);
  return param_1;
}
