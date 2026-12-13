// 功能：功能未能确认；可见对 std::__cxx11::string::reserve、std::__cxx11::string::_M_mutate 的调用。
// 名称：normalizeEOL[abi:cxx11]
// 地址：0x6b2dc
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Reader::normalizeEOL[abi:cxx11](char const*, char const*) */

Reader * __thiscall Json::Reader::normalizeEOL_abi_cxx11_(Reader *this,char *param_1,char *param_2)

{
  Reader RVar1;
  uint uVar2;
  Reader *pRVar3;
  Reader *pRVar4;
  uint uVar5;
  uint uVar6;
  Reader *pRVar7;

  pRVar7 = this + 8;
  *(Reader **)this = pRVar7;
  *(undefined4 *)(this + 4) = 0;
  this[8] = (Reader)0x0;
  std::__cxx11::string::reserve((uint)this);
  do {
    pRVar4 = (Reader *)param_1;
    if (param_2 == param_1) {
      return this;
    }
    while( true ) {
      RVar1 = *pRVar4;
      param_1 = (char *)(pRVar4 + 1);
      uVar6 = *(uint *)(this + 4);
      pRVar3 = *(Reader **)this;
      uVar5 = uVar6 + 1;
      if (RVar1 == (Reader)0xd) break;
      if (pRVar7 == pRVar3) {
        uVar2 = 0xf;
      }
      else {
        uVar2 = *(uint *)(this + 8);
      }
      if (uVar2 < uVar5) {
        std::__cxx11::string::_M_mutate((uint)this,uVar6,(char *)0x0,0);
        pRVar3 = *(Reader **)this;
      }
      pRVar3[uVar6] = RVar1;
      *(uint *)(this + 4) = uVar5;
      *(undefined1 *)(*(int *)this + uVar5) = 0;
      pRVar4 = (Reader *)param_1;
      if (param_2 == param_1) {
        return this;
      }
    }
    if ((param_2 != param_1) && (pRVar4[1] == (Reader)0xa)) {
      param_1 = (char *)(pRVar4 + 2);
    }
    if (pRVar7 == pRVar3) {
      uVar2 = 0xf;
    }
    else {
      uVar2 = *(uint *)(this + 8);
    }
    if (uVar2 < uVar5) {
      std::__cxx11::string::_M_mutate((uint)this,uVar6,(char *)0x0,0);
      pRVar3 = *(Reader **)this;
    }
    pRVar3[uVar6] = (Reader)0xa;
    *(uint *)(this + 4) = uVar5;
    *(undefined1 *)(*(int *)this + uVar5) = 0;
  } while( true );
}
