// 功能：实现 tie：处理相关业务逻辑；调用 std::ios::tie，读写参数对象字段，返回处理结果。
// 名称：tie
// 地址：0x41cea95c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ios::tie(std::ostream*) */

undefined4 __thiscall std::ios::tie(ios *this,ostream *param_1)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(this + 0x70);
  *(ostream **)(this + 0x70) = param_1;
  return uVar1;
}
