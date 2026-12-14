// 功能：实现 insertRow：设置、写入或发送数据；调用 QFormLayout::insertRow、FUN_4187a02c、FUN_41879c2c、FUN_41879c00，根据条件分支处理，返回处理结果。
// 名称：insertRow
// 地址：0x4187a0d4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFormLayout::insertRow(int, QWidget*, QLayout*) */

void __thiscall
QFormLayout::insertRow(QFormLayout *this,int param_1,QWidget *param_2,QLayout *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar2 = *(undefined4 *)(this + 4);
  uVar1 = FUN_4187a02c(uVar2);
  if (param_2 != (QWidget *)0x0) {
    FUN_41879c2c(uVar2,uVar1,0,param_2);
  }
  if (param_3 != (QLayout *)0x0) {
    FUN_41879c00(uVar2,uVar1,1,param_3);
  }
                    /* WARNING: Could not recover jumptable at 0x4187a110. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)this + 0x30))(this);
  return;
}
