// 功能：实现 insertStretch：设置、写入或发送数据；调用 QBoxLayout::insertStretch、FUN_41878350、QLayoutPrivate::createSpacerItem、operator_new、FUN_41878538，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：insertStretch
// 地址：0x41877688
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBoxLayout::insertStretch(int, int) */

void QBoxLayout::insertStretch(int param_1,int param_2)

{
  undefined4 in_r2;
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *local_1c;

  iVar2 = *(int *)(param_1 + 4);
  iVar3 = iVar2 + 0x70;
  iVar5 = param_2;
  if (param_2 < 0) {
    param_2 = FUN_41878350(iVar3);
  }
  if (*(uint *)(iVar2 + 0xb4) < 2) {
    uVar4 = 1;
    uVar1 = 7;
  }
  else {
    uVar4 = 7;
    uVar1 = 1;
  }
  uVar1 = QLayoutPrivate::createSpacerItem(param_1,0,0,uVar1,uVar4,iVar5);
  local_1c = operator_new(0xc);
  *local_1c = uVar1;
  local_1c[1] = in_r2;
  *(undefined1 *)(local_1c + 2) = 1;
  FUN_41878538(iVar3,param_2,&local_1c);
  (**(code **)(*(int *)param_1 + 0x30))(param_1);
  return;
}
