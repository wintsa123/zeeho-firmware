// 功能：实现 heightForWidth：处理相关业务逻辑；调用 QFormLayout::heightForWidth、QLayout::getContentsMargins、FUN_41879420、FUN_418799c4、FUN_418793b6，操作全局量 LAB_41879ad6、LAB_41879ab4，根据条件分支处理，返回处理结果。
// 名称：heightForWidth
// 地址：0x41879a6c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFormLayout::heightForWidth(int) const */

int __thiscall QFormLayout::heightForWidth(QFormLayout *this,int param_1)

{
  int iVar1;
  int iVar2;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;

  iVar2 = *(int *)(this + 4);
  iVar1 = (**(code **)(*(int *)this + 0x6c))();
  if (iVar1 == 0) {
    return -1;
  }
  QLayout::getContentsMargins((QLayout *)this,&local_20,&local_1c,&local_18,&local_14);
  local_18 = (param_1 - local_20) - local_18;
  if (local_18 == *(int *)(iVar2 + 0x88)) {
LAB_41879ad6:
    if (*(int *)(iVar2 + 0xa0) != local_18) {
      iVar2 = *(int *)(iVar2 + 0x8c);
      iVar1 = local_1c;
      goto LAB_41879ab4;
    }
  }
  else if ((local_18 != *(int *)(iVar2 + 0xa0)) || (*(int *)(iVar2 + 0x94) < 0)) {
    FUN_41879420(iVar2,local_18);
    FUN_418799c4(iVar2,local_18);
    FUN_418793b6(iVar2,local_18);
    goto LAB_41879ad6;
  }
  iVar1 = *(int *)(iVar2 + 0x94);
  iVar2 = local_1c;
LAB_41879ab4:
  return iVar1 + iVar2 + local_14;
}
