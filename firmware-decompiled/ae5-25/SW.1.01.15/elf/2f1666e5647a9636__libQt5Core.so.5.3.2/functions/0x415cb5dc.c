// 功能：QMimeType：比较两个值是否相等。
// 名称：operator==
// 地址：0x415cb5dc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMimeType::TEMPNAMEPLACEHOLDERVALUE(QMimeType const&) const */

undefined4 __thiscall QMimeType::operator==(QMimeType *this,QMimeType *param_1)

{
  undefined4 uVar1;

  if (*(int *)this == *(int *)param_1) {
    return 1;
  }
  uVar1 = ::operator==((QString *)(*(int *)this + 4),(QString *)(*(int *)param_1 + 4));
  return uVar1;
}
