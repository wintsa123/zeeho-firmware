// 功能：实现 mouseMoveEvent：复制、移动或整理数据；调用 QAbstractSpinBox::mouseMoveEvent、FUN_4187399e、FUN_418c1334、FUN_418c17a2、FUN_418c193c，操作全局量 LAB_418c1a60，根据条件分支处理，读写参数对象字段。
// 名称：mouseMoveEvent
// 地址：0x418c1a04
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractSpinBox::mouseMoveEvent(QMouseEvent*) */

void QAbstractSpinBox::mouseMoveEvent(QMouseEvent *param_1)

{
  int iVar1;
  int in_r1;
  undefined4 uVar2;
  int iVar3;
  QMouseEvent *apQStack_20 [3];

  iVar3 = *(int *)(param_1 + 4);
  apQStack_20[0] = param_1;
  FUN_4187399e(apQStack_20,in_r1 + 0x14);
  FUN_418c1334(iVar3,apQStack_20);
  if (*(int *)(iVar3 + 0x154) == -1) {
    return;
  }
  if (*(int *)(iVar3 + 0x1b4) == 2) {
    return;
  }
  iVar1 = (**(code **)(*(int *)param_1 + 0xd8))(param_1);
  if ((iVar1 << 0x1f < 0) && (*(int *)(iVar3 + 0x1a0) == 1)) {
    uVar2 = 1;
  }
  else {
    if ((-1 < iVar1 << 0x1e) || (*(int *)(iVar3 + 0x1a0) != 2)) {
      FUN_418c17a2(iVar3);
      goto LAB_418c1a60;
    }
    uVar2 = 0;
  }
  FUN_418c193c(iVar3,uVar2,0);
LAB_418c1a60:
  *(byte *)(in_r1 + 10) = *(byte *)(in_r1 + 10) | 4;
  return;
}
