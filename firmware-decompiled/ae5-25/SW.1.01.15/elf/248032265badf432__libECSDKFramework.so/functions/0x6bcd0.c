// 功能：功能未能确认；可见对 std::__cxx11::string::reserve、std::__cxx11::string::_M_mutate 的调用。
// 名称：normalizeEOL[abi:cxx11]
// 地址：0x6bcd0
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::OurReader::normalizeEOL[abi:cxx11](char const*, char const*) */

OurReader * __thiscall
Json::OurReader::normalizeEOL_abi_cxx11_(OurReader *this,char *param_1,char *param_2)

{
  OurReader OVar1;
  uint uVar2;
  OurReader *pOVar3;
  OurReader *pOVar4;
  uint uVar5;
  uint uVar6;
  OurReader *pOVar7;

  pOVar7 = this + 8;
  *(OurReader **)this = pOVar7;
  *(undefined4 *)(this + 4) = 0;
  this[8] = (OurReader)0x0;
  std::__cxx11::string::reserve((uint)this);
  do {
    pOVar4 = (OurReader *)param_1;
    if (param_1 == param_2) {
      return this;
    }
    while( true ) {
      OVar1 = *pOVar4;
      param_1 = (char *)(pOVar4 + 1);
      uVar6 = *(uint *)(this + 4);
      pOVar3 = *(OurReader **)this;
      uVar5 = uVar6 + 1;
      if (OVar1 == (OurReader)0xd) break;
      if (pOVar7 == pOVar3) {
        uVar2 = 0xf;
      }
      else {
        uVar2 = *(uint *)(this + 8);
      }
      if (uVar2 < uVar5) {
        std::__cxx11::string::_M_mutate((uint)this,uVar6,(char *)0x0,0);
        pOVar3 = *(OurReader **)this;
      }
      pOVar3[uVar6] = OVar1;
      *(uint *)(this + 4) = uVar5;
      *(undefined1 *)(*(int *)this + uVar5) = 0;
      pOVar4 = (OurReader *)param_1;
      if (param_2 == param_1) {
        return this;
      }
    }
    if ((param_2 != param_1) && (pOVar4[1] == (OurReader)0xa)) {
      param_1 = (char *)(pOVar4 + 2);
    }
    if (pOVar7 == pOVar3) {
      uVar2 = 0xf;
    }
    else {
      uVar2 = *(uint *)(this + 8);
    }
    if (uVar2 < uVar5) {
      std::__cxx11::string::_M_mutate((uint)this,uVar6,(char *)0x0,0);
      pOVar3 = *(OurReader **)this;
    }
    pOVar3[uVar6] = (OurReader)0xa;
    *(uint *)(this + 4) = uVar5;
    *(undefined1 *)(*(int *)this + uVar5) = 0;
  } while( true );
}
