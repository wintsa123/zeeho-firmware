// 功能：将传入的选项位合入当前标志集，返回对象自身。
// 名称：operator|=
// 地址：0x167c4
// 组件：Launcher
// 反编译器：Ghidra 12.2

/* QFlags<QArrayData::AllocationOption>::TEMPNAMEPLACEHOLDERVALUE(QArrayData::AllocationOption) */

QFlags<QArrayData::AllocationOption> * __thiscall
QFlags<QArrayData::AllocationOption>::operator|=
          (QFlags<QArrayData::AllocationOption> *this,uint param_2)

{
  *(uint *)this = *(uint *)this | param_2;
  return this;
}
