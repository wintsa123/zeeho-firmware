// 功能：实现 move：复制、移动或整理数据；调用 std::ios::move、ios_base::_M_move、_M_cache_locale，读写参数对象字段，返回处理结果。
// 名称：move
// 地址：0x41ceae84
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ios::move(std::ios&&) */

void __thiscall std::ios::move(ios *this,ios *param_1)

{
  ios iVar1;
  undefined4 uVar2;

  ios_base::_M_move((ios_base *)this,(ios_base *)param_1);
  _M_cache_locale(this,(locale *)(this + 0x6c));
  uVar2 = *(undefined4 *)(param_1 + 0x70);
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(this + 0x70) = uVar2;
  this[0x74] = param_1[0x74];
  iVar1 = param_1[0x75];
  *(undefined4 *)(this + 0x78) = 0;
  this[0x75] = iVar1;
  return;
}
