// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QVariant::QVariant、FUN_418b9da4、QVariant::~QVariant，操作全局量 LAB_418b9efa，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418b9ed0
// 地址：0x418b9ed0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418b9ed0(int *param_1,undefined4 *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  uint *puVar7;
  QVariant aQStack_20 [16];

  uVar4 = *param_2;
  QVariant::QVariant(aQStack_20,(QVariant *)(param_2 + 2));
  puVar7 = (uint *)*param_1;
  uVar2 = puVar7[2] & 0x7fffffff;
  uVar1 = puVar7[1] + 1;
  if (*puVar7 < 2) {
    if (uVar1 <= uVar2) goto LAB_418b9efa;
    uVar6 = 8;
  }
  else if (uVar2 < uVar1) {
    uVar6 = 8;
  }
  else {
    uVar6 = 0;
  }
  if (uVar2 < uVar1) {
    uVar2 = uVar1;
  }
  FUN_418b9da4(param_1,puVar7[1],uVar2,uVar6);
LAB_418b9efa:
  iVar3 = *param_1;
  iVar5 = *(int *)(iVar3 + 4) * 0x18 + *(int *)(iVar3 + 0xc);
  *(undefined4 *)(iVar3 + iVar5) = uVar4;
  QVariant::QVariant((QVariant *)(iVar3 + iVar5 + 8),aQStack_20);
  *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + 1;
  QVariant::~QVariant(aQStack_20);
  return;
}
