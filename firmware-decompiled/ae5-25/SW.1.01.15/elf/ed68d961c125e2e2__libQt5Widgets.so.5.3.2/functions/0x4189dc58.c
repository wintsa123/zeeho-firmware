// 功能：功能未能确认；可见对 QHashData::freeNode、QAbstractAnimation::stop 的调用。
// 名称：FUN_4189dc58
// 地址：0x4189dc58
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4189dc58(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 local_1c;
  undefined4 uStack_18;

  if (*(int *)(*(int *)(param_1 + 0x84) + 0xc) != 0) {
    local_1c = param_2;
    uStack_18 = param_3;
    FUN_418a81f4(param_1 + 0x84);
    puVar1 = (undefined4 *)FUN_418a81b0(param_1 + 0x84,&local_1c,0);
    puVar3 = (undefined4 *)*puVar1;
    if (puVar3 != *(undefined4 **)(param_1 + 0x84)) {
      uVar6 = *puVar3;
      piVar5 = (int *)puVar3[3];
      QHashData::freeNode(*(undefined4 **)(param_1 + 0x84));
      *puVar1 = uVar6;
      iVar2 = *(int *)(param_1 + 0x84);
      iVar4 = *(int *)(iVar2 + 0xc) + -1;
      *(int *)(iVar2 + 0xc) = iVar4;
      if (iVar4 <= *(int *)(iVar2 + 0x18) >> 3) {
        FUN_4189b204();
      }
      if (piVar5 != (int *)0x0) {
        QAbstractAnimation::stop();
        (**(code **)(*piVar5 + 0x10))(piVar5);
      }
    }
  }
  return;
}
