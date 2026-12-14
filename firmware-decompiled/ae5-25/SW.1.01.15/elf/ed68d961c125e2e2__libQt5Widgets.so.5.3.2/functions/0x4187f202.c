// 功能：实现 heightForWidth：处理相关业务逻辑；调用 QWidgetItemV2::heightForWidth、__aeabi_idivmod、QWidgetItem::heightForWidth，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：heightForWidth
// 地址：0x4187f202
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetItemV2::heightForWidth(int) const */

undefined4 QWidgetItemV2::heightForWidth(int param_1)

{
  short sVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  undefined2 extraout_r1;
  int in_r1;
  int extraout_r1_00;
  int iVar5;
  int iVar6;
  int iVar7;

  iVar3 = (**(code **)(*(int *)param_1 + 0x20))();
  if (iVar3 == 0) {
    sVar1 = *(short *)(param_1 + 0x3e);
    iVar6 = (int)sVar1;
    sVar2 = *(short *)(param_1 + 0x3c);
    for (iVar3 = 0; iVar3 < iVar6; iVar3 = iVar3 + 1) {
      iVar7 = iVar3 + sVar2;
      __aeabi_idivmod(iVar7,3);
      iVar5 = extraout_r1_00 * 8 + 0x24;
      if (in_r1 == *(int *)(param_1 + iVar5)) {
        uVar4 = *(undefined4 *)(param_1 + iVar5 + 4);
        if (iVar6 == 3) {
          *(short *)(param_1 + 0x3c) = (short)iVar7;
          return uVar4;
        }
        return uVar4;
      }
    }
    if (iVar6 < 3) {
      *(short *)(param_1 + 0x3e) = sVar1 + 1;
    }
    __aeabi_idivmod(sVar2 + 2,3);
    *(undefined2 *)(param_1 + 0x3c) = extraout_r1;
    uVar4 = QWidgetItem::heightForWidth((QWidgetItem *)param_1,in_r1);
    iVar3 = *(short *)(param_1 + 0x3c) * 8 + 0x24;
    *(int *)(param_1 + iVar3) = in_r1;
    *(undefined4 *)(param_1 + iVar3 + 4) = uVar4;
  }
  else {
    uVar4 = 0xffffffff;
  }
  return uVar4;
}
