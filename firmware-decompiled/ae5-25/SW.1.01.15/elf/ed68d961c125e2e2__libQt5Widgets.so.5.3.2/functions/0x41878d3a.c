// 功能：实现 getWidgetPosition：查询、读取或获取所需数据；调用 QFormLayout::getWidgetPosition、FUN_4187a66e、FUN_4187a62e，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：getWidgetPosition
// 地址：0x41878d3a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFormLayout::getWidgetPosition(QWidget*, int*, QFormLayout::ItemRole*) const */

void __thiscall
QFormLayout::getWidgetPosition(QFormLayout *this,QWidget *param_1,int *param_2,ItemRole *param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iStack_14;

  iStack_14 = (**(code **)(*(int *)this + 0x54))();
  iVar4 = *(int *)(this + 4);
  iStack_14 = FUN_4187a66e(iVar4 + 0x80);
  if (iStack_14 == 0) {
    iVar3 = -1;
    uVar1 = 0xffffffff;
  }
  else {
    uVar2 = FUN_4187a62e(iVar4 + 0x7c,&iStack_14,0);
    if (uVar2 == 0xffffffff) {
      uVar1 = 0xffffffff;
      iVar3 = -1;
    }
    else {
      uVar1 = uVar2 & 1;
      iVar3 = (int)uVar2 / 2;
      if ((int)uVar2 < 0) {
        uVar1 = -uVar1;
      }
    }
  }
  if (param_2 != (int *)0x0) {
    *param_2 = iVar3;
  }
  if ((param_3 != (ItemRole *)0x0) && (uVar1 != 0xffffffff)) {
    if ((uVar1 == 1) &&
       (*(char *)(*(int *)(*(int *)(iVar4 + 0x7c) + iVar3 * 8 + 4 +
                          *(int *)(*(int *)(iVar4 + 0x7c) + 0xc)) + 4) != '\0')) {
      *(undefined4 *)param_3 = 2;
    }
    else {
      *(uint *)param_3 = uVar1;
    }
  }
  return;
}
