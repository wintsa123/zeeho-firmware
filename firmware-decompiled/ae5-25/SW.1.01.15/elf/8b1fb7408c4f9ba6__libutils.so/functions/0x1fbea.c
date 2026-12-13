// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// 名称：operator>
// 地址：0x1fbea
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::CallStack::TEMPNAMEPLACEHOLDERVALUE(android::CallStack const&) const */

CallStack * __thiscall android::CallStack::operator>(CallStack *this,CallStack *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  uVar2 = *(uint *)param_1;
  uVar3 = *(uint *)this;
  if (uVar3 == uVar2) {
    iVar1 = memcmp(this + 4,param_1 + 4,uVar3 * 0xc);
    this = (CallStack *)(uint)(0 < iVar1);
  }
  else {
    if (uVar2 < uVar3) {
      this = (CallStack *)0x1;
    }
    if (uVar3 < uVar2) {
      this = (CallStack *)0x0;
    }
  }
  return this;
}
