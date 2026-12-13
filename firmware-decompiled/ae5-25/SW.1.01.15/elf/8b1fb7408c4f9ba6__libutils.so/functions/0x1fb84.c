// 功能：CallStack：比较两个值是否相等。
// 名称：operator==
// 地址：0x1fb84
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::CallStack::TEMPNAMEPLACEHOLDERVALUE(android::CallStack const&) const */

bool __thiscall android::CallStack::operator==(CallStack *this,CallStack *param_1)

{
  bool bVar1;
  int iVar2;

  iVar2 = *(int *)this;
  if (iVar2 == *(int *)param_1) {
    if (iVar2 == 0) {
      bVar1 = true;
    }
    else {
      iVar2 = memcmp(this + 4,param_1 + 4,iVar2 * 0xc);
      bVar1 = iVar2 == 0;
    }
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}
