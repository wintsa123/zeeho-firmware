// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QVariant::QVariant、FUN_41bbe44c、FUN_41bba6ae、QVariant::~QVariant，操作全局量 LAB_41bbe5b2，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41bbe588
// 地址：0x41bbe588
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41bbe588(int *param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint *puVar6;
  QVariant aQStack_20 [16];

  uVar4 = *param_2;
  QVariant::QVariant(aQStack_20,(QVariant *)(param_2 + 2));
  puVar6 = (uint *)*param_1;
  uVar3 = puVar6[2] & 0x7fffffff;
  uVar1 = puVar6[1] + 1;
  if (*puVar6 < 2) {
    if (uVar1 <= uVar3) goto LAB_41bbe5b2;
    uVar5 = 8;
  }
  else if (uVar3 < uVar1) {
    uVar5 = 8;
  }
  else {
    uVar5 = 0;
  }
  if (uVar3 < uVar1) {
    uVar3 = uVar1;
  }
  FUN_41bbe44c(param_1,puVar6[1],uVar3,uVar5);
LAB_41bbe5b2:
  puVar2 = (undefined4 *)FUN_41bba6ae(*param_1);
  *puVar2 = uVar4;
  QVariant::QVariant((QVariant *)(puVar2 + 2),aQStack_20);
  *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + 1;
  QVariant::~QVariant(aQStack_20);
  return;
}
