// 功能：实现 heightForWidth：处理相关业务逻辑；调用 QStackedLayout::heightForWidth，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：heightForWidth
// 地址：0x4187fa54
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStackedLayout::heightForWidth(int) const */

int __thiscall QStackedLayout::heightForWidth(QStackedLayout *this,int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  QStackedLayout *pQStack_20;
  int local_1c;

  pQStack_20 = this;
  local_1c = param_1;
  iVar1 = (**(code **)(*(int *)this + 0x58))();
  iVar4 = 0;
  for (iVar5 = 0; iVar5 < iVar1; iVar5 = iVar5 + 1) {
    piVar2 = (int *)(**(code **)(*(int *)this + 0x4c))(this,iVar5);
    if (((piVar2 != (int *)0x0) &&
        (piVar2 = (int *)(**(code **)(*piVar2 + 0x34))(), piVar2 != (int *)0x0)) &&
       (iVar3 = (**(code **)(*piVar2 + 0x40))(piVar2,param_1), iVar4 < iVar3)) {
      iVar4 = iVar3;
    }
  }
  (**(code **)(*(int *)this + 0x40))(&pQStack_20,this);
  if (local_1c < iVar4) {
    local_1c = iVar4;
  }
  return local_1c;
}
