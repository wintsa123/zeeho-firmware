// 功能：功能未能确认；函数体调用了 FUN_41506098。
// 名称：intersects
// 地址：0x41505826
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRect::intersects(QRect const&) const */

undefined4 __thiscall QRect::intersects(QRect *this,QRect *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar1 = FUN_41506098();
  if (iVar1 == 0) {
    iVar1 = FUN_41506098(param_1);
    if (iVar1 == 0) {
      iVar1 = *(int *)(this + 8);
      iVar5 = *(int *)this;
      iVar3 = *(int *)param_1;
      iVar6 = iVar5;
      if (-2 < iVar1 - iVar5) {
        iVar6 = iVar1;
        iVar1 = iVar5;
      }
      iVar5 = *(int *)(param_1 + 8);
      iVar4 = iVar3;
      if (-2 < iVar5 - iVar3) {
        iVar4 = iVar5;
        iVar5 = iVar3;
      }
      uVar2 = 0;
      if ((iVar1 <= iVar4) && (iVar5 <= iVar6)) {
        iVar5 = *(int *)(this + 4);
        iVar1 = *(int *)(this + 0xc);
        iVar3 = *(int *)(param_1 + 4);
        iVar6 = iVar5;
        if (-2 < iVar1 - iVar5) {
          iVar6 = iVar1;
          iVar1 = iVar5;
        }
        iVar5 = *(int *)(param_1 + 0xc);
        iVar4 = iVar3;
        if (-2 < iVar5 - iVar3) {
          iVar4 = iVar5;
          iVar5 = iVar3;
        }
        if (iVar1 <= iVar4) {
          if (iVar6 < iVar5) {
            uVar2 = 0;
          }
          else {
            uVar2 = 1;
          }
        }
      }
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
