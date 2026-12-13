// 功能：CJsonObject：执行函数调用运算。
// 名称：operator()
// 地址：0x151e4
// 组件：libCJsonObject.so.1.0.0
// 反编译器：Ghidra 12.2

/* neb::CJsonObject::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::string const&) const */

CJsonObject * __thiscall neb::CJsonObject::operator()(CJsonObject *this,string *param_1)

{
  int iVar1;
  size_t sVar2;
  undefined4 *in_r2;
  uint uVar3;
  uint extraout_r2;
  int iVar4;
  int extraout_r3;
  CJsonObject *__s;
  CJsonObject *pCVar5;
  size_t local_9c;
  size_t local_98;
  undefined1 auStack_94 [128];

  iVar1 = **(int **)(param_1 + 4);
  if (iVar1 == 0) {
    iVar1 = (*(int **)(param_1 + 4))[1];
    if (iVar1 == 0) goto LAB_000151f6;
    iVar4 = *(int *)(iVar1 + 0xc);
  }
  else {
    iVar4 = *(int *)(iVar1 + 0xc);
  }
  if ((iVar4 != 7) || (iVar1 = FUN_000149b4(iVar1,*in_r2), iVar1 == 0)) {
LAB_000151f6:
    this[8] = (CJsonObject)0x0;
    *(CJsonObject **)this = this + 8;
    *(undefined4 *)(this + 4) = 0;
    return this;
  }
  iVar4 = *(int *)(iVar1 + 0xc);
  if (iVar4 == 5) {
    pCVar5 = *(CJsonObject **)(iVar1 + 0x10);
    __s = this + 8;
    *(CJsonObject **)this = __s;
    if (pCVar5 != (CJsonObject *)0x0) {
      sVar2 = strlen((char *)pCVar5);
      local_98 = sVar2;
      if (sVar2 < 0x10) {
        if (sVar2 == 1) {
          this[8] = *pCVar5;
          goto LAB_0001530c;
        }
        if (sVar2 == 0) goto LAB_0001530c;
      }
      else {
        __s = (CJsonObject *)std::__cxx11::string::_M_create((uint *)this,(uint)&local_98);
        *(size_t *)(this + 8) = local_98;
        *(CJsonObject **)this = __s;
      }
      memcpy(__s,pCVar5,sVar2);
      __s = *(CJsonObject **)this;
LAB_0001530c:
      *(size_t *)(this + 4) = local_98;
      __s[local_98] = (CJsonObject)0x0;
      return this;
    }
    std::__throw_logic_error("basic_string::_M_construct null not valid");
    uVar3 = extraout_r2;
    iVar4 = extraout_r3;
LAB_000153ba:
    snprintf((char *)__s,0x80,"%lld",iVar4,uVar3,iVar4);
  }
  else if (iVar4 == 3) {
    local_98 = 0;
    memset(auStack_94,0,0x7c);
    uVar3 = *(uint *)(iVar1 + 0x18);
    iVar4 = *(int *)(iVar1 + 0x1c);
    if (*(int *)(iVar1 + 0x28) == -1) {
      __s = (CJsonObject *)&local_98;
      if (iVar4 + (uint)(0x7fffffff < uVar3) != 0) goto LAB_000153ba;
      snprintf((char *)__s,0x80,"%d",uVar3);
    }
    else {
      __s = (CJsonObject *)&local_98;
      if (iVar4 == 0) {
        snprintf((char *)__s,0x80,"%u",uVar3);
      }
      else {
        snprintf((char *)__s,0x80,"%llu",iVar4,uVar3,iVar4);
      }
    }
  }
  else {
    if (iVar4 != 4) {
      if (iVar4 == 0) {
        *(CJsonObject **)this = this + 8;
        this[0xd] = (CJsonObject)0x0;
        *(undefined4 *)(this + 4) = 5;
        *(undefined4 *)(this + 8) = 0x736c6166;
        this[0xc] = (CJsonObject)0x65;
        return this;
      }
      if (iVar4 == 1) {
        *(CJsonObject **)this = this + 8;
        *(undefined4 *)(this + 4) = 4;
        this[0xc] = (CJsonObject)0x0;
        *(undefined4 *)(this + 8) = 0x65757274;
        return this;
      }
      goto LAB_000151f6;
    }
    local_98 = 0;
    memset(auStack_94,0,0x7c);
    __s = (CJsonObject *)&local_98;
    if ((ABS(*(double *)(iVar1 + 0x20)) < 1e-06) || (1000000000.0 < ABS(*(double *)(iVar1 + 0x20))))
    {
      snprintf((char *)__s,0x80,"%e");
    }
    else {
      snprintf((char *)__s,0x80,"%f");
    }
  }
  pCVar5 = this + 8;
  *(CJsonObject **)this = pCVar5;
  sVar2 = strlen((char *)__s);
  local_9c = sVar2;
  if (sVar2 < 0x10) {
    if (sVar2 == 1) {
      this[8] = local_98._0_1_;
      goto LAB_000152b2;
    }
    if (sVar2 == 0) goto LAB_000152b2;
  }
  else {
    pCVar5 = (CJsonObject *)std::__cxx11::string::_M_create((uint *)this,(uint)&local_9c);
    *(size_t *)(this + 8) = local_9c;
    *(CJsonObject **)this = pCVar5;
  }
  memcpy(pCVar5,__s,sVar2);
  pCVar5 = *(CJsonObject **)this;
LAB_000152b2:
  *(size_t *)(this + 4) = local_9c;
  pCVar5[local_9c] = (CJsonObject)0x0;
  return this;
}
