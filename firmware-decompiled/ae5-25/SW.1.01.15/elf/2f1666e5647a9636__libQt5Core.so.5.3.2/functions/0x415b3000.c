// 功能：功能未能确认；函数体调用了 FUN_415b1d30。
// 名称：convert
// 地址：0x415b3000
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVariant::convert(int, void*) const */

void __thiscall QVariant::convert(QVariant *this,int param_1,void *param_2)

{
  undefined8 uVar1;

  uVar1 = FUN_415b1d30(param_1);
                    /* WARNING: Could not recover jumptable at 0x415b301a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)uVar1 + 0x18))(this,(int)((ulonglong)uVar1 >> 0x20),param_2,0);
  return;
}
