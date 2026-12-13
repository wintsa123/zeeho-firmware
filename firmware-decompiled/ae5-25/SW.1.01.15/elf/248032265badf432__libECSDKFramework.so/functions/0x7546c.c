// 功能：Value：按下标访问元素。
// 名称：operator[]
// 地址：0x7546c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Value::operator[](unsigned int) const */

int __thiscall Json::Value::operator[](Value *this,uint param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 *local_f8 [2];
  undefined1 auStack_f0 [16];
  CZString aCStack_e0 [200];

  iVar1 = type(this);
  if ((iVar1 != 0) && (iVar1 = type(this), iVar1 != 6)) {
    std::__cxx11::ostringstream::ostringstream((ostringstream *)aCStack_e0,0x10);
    std::operator<<((ostream *)aCStack_e0,
                    "in Json::Value::operator[](ArrayIndex)const: requires arrayValue");
    std::__cxx11::stringbuf::str();
    throwLogicError((string *)local_f8);
    if (local_f8[0] != auStack_f0) {
      operator_delete(local_f8[0]);
    }
    std::__cxx11::ostringstream::~ostringstream((ostringstream *)aCStack_e0);
                    /* WARNING: Subroutine does not return */
    __cxa_end_cleanup();
  }
  iVar1 = type(this);
  if (iVar1 == 0) {
    iVar1 = nullSingleton();
    return iVar1;
  }
  CZString::CZString(aCStack_e0,param_1);
  iVar1 = *(int *)(*(int *)this + 8);
  iVar4 = *(int *)this + 4;
  iVar3 = iVar4;
  if (iVar1 != 0) {
    do {
      while (iVar2 = iVar1, iVar1 = CZString::operator<((CZString *)(iVar2 + 0x10),aCStack_e0),
            iVar1 == 0) {
        iVar1 = *(int *)(iVar2 + 8);
        iVar3 = iVar2;
        if (*(int *)(iVar2 + 8) == 0) goto LAB_000754b8;
      }
      iVar1 = *(int *)(iVar2 + 0xc);
    } while (*(int *)(iVar2 + 0xc) != 0);
LAB_000754b8:
    if (iVar4 == iVar3) {
      iVar1 = *(int *)this;
    }
    else {
      iVar2 = CZString::operator<(aCStack_e0,(CZString *)(iVar3 + 0x10));
      iVar1 = *(int *)this;
      if (iVar2 != 0) {
        iVar3 = iVar4;
      }
    }
    if (iVar3 != iVar1 + 4) {
      iVar3 = iVar3 + 0x18;
      goto LAB_000754d8;
    }
  }
  iVar3 = nullSingleton();
LAB_000754d8:
  CZString::~CZString(aCStack_e0);
  return iVar3;
}
