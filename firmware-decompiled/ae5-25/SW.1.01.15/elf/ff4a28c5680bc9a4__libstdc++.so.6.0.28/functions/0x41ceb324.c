// 功能：wios：交换对象内容。
// 名称：swap
// 地址：0x41ceb324
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wios::swap(std::wios&) */

void __thiscall std::wios::swap(wios *this,wios *param_1)

{
  wios wVar1;
  wios wVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  ios_base::_M_swap((ios_base *)this,(ios_base *)param_1);
  _M_cache_locale(this,(locale *)(this + 0x6c));
  _M_cache_locale(param_1,(locale *)(param_1 + 0x6c));
  uVar5 = *(undefined4 *)(this + 0x70);
  uVar4 = *(undefined4 *)(this + 0x74);
  uVar3 = *(undefined4 *)(param_1 + 0x74);
  wVar1 = this[0x78];
  *(undefined4 *)(this + 0x70) = *(undefined4 *)(param_1 + 0x70);
  wVar2 = param_1[0x78];
  *(undefined4 *)(param_1 + 0x70) = uVar5;
  *(undefined4 *)(this + 0x74) = uVar3;
  *(undefined4 *)(param_1 + 0x74) = uVar4;
  this[0x78] = wVar2;
  param_1[0x78] = wVar1;
  return;
}
