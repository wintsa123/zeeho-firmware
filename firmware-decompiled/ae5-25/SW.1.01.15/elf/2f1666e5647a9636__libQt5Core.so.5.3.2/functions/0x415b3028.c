// 功能：功能未能确认；函数体调用了 FUN_415b1d30。
// 名称：isNull
// 地址：0x415b3028
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVariant::isNull() const */

void __thiscall QVariant::isNull(QVariant *this)

{
  undefined8 uVar1;

  uVar1 = FUN_415b1d30(*(uint *)(this + 8) & 0x3fffffff,this);
                    /* WARNING: Could not recover jumptable at 0x415b303e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)uVar1 + 8))((int)((ulonglong)uVar1 >> 0x20));
  return;
}
