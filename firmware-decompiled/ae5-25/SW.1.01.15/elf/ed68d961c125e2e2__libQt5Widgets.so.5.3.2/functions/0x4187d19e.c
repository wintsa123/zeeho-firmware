// 功能：实现 childEvent：处理相关业务逻辑；调用 QLayout::childEvent，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：childEvent
// 地址：0x4187d19e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLayout::childEvent(QChildEvent*) */

void __thiscall QLayout::childEvent(QLayout *this,QChildEvent *param_1)

{
  int iVar1;
  int iVar2;

  if (((int)((uint)*(byte *)(*(int *)(this + 4) + 0x54) << 0x1e) < 0) &&
     (*(short *)(param_1 + 8) == 0x47)) {
    iVar2 = 0;
    while (iVar1 = (**(code **)(*(int *)this + 0x4c))(this,iVar2), iVar1 != 0) {
      if ((*(int *)(param_1 + 0xc) != 0) && (iVar1 == *(int *)(param_1 + 0xc) + 8)) {
        (**(code **)(*(int *)this + 0x50))(this,iVar2);
                    /* WARNING: Could not recover jumptable at 0x4187d1e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*(int *)this + 0x30))(this);
        return;
      }
      iVar2 = iVar2 + 1;
    }
  }
  return;
}
