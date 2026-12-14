// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b4f46e、FUN_41b4f594、QStaticTextItem::~QStaticTextItem，操作全局量 LAB_41b4f6d0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b4f6ac
// 地址：0x41b4f6ac
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b4f6ac(int *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint *puVar5;
  QStaticTextItem aQStack_48 [56];

  FUN_41b4f46e(aQStack_48);
  puVar5 = (uint *)*param_1;
  uVar3 = puVar5[2] & 0x7fffffff;
  uVar1 = puVar5[1] + 1;
  if (*puVar5 < 2) {
    if (uVar1 <= uVar3) goto LAB_41b4f6d0;
    uVar4 = 8;
  }
  else if (uVar3 < uVar1) {
    uVar4 = 8;
  }
  else {
    uVar4 = 0;
  }
  if (uVar3 < uVar1) {
    uVar3 = uVar1;
  }
  FUN_41b4f594(param_1,puVar5[1],uVar3,uVar4);
LAB_41b4f6d0:
  iVar2 = *param_1;
  FUN_41b4f46e(iVar2 + *(int *)(iVar2 + 4) * 0x38 + *(int *)(iVar2 + 0xc),aQStack_48);
  *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + 1;
  QStaticTextItem::~QStaticTextItem(aQStack_48);
  return;
}
