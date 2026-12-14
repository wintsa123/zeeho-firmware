// 功能：实现 _M_need_rehash：处理相关业务逻辑；调用 std::__detail::_Prime_rehash_policy::_M_need_rehash、VectorUnsignedToFloat、floor、_M_next_bkt，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：_M_need_rehash
// 地址：0x41cba310
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__detail::_Prime_rehash_policy::_M_need_rehash(unsigned int, unsigned int, unsigned int)
   const */

uint std::__detail::_Prime_rehash_policy::_M_need_rehash(uint param_1,uint param_2,uint param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int in_r3;
  uint in_fpscr;
  double dVar3;
  double dVar4;
  int in_stack_00000000;

  if ((uint)(in_r3 + in_stack_00000000) <= *(uint *)(param_2 + 4)) {
    *(undefined1 *)param_1 = 0;
    *(undefined4 *)(param_1 + 4) = 0;
    return param_1;
  }
  dVar3 = (double)VectorUnsignedToFloat(in_r3 + in_stack_00000000,(byte)(in_fpscr >> 0x16) & 3);
  dVar3 = dVar3 / (double)*(float *)param_2;
  dVar4 = (double)VectorUnsignedToFloat(param_3,(byte)(in_fpscr >> 0x16) & 3);
  if (dVar4 <= dVar3) {
    dVar3 = floor(dVar3);
    uVar2 = (uint)(0.0 < dVar3 + 1.0) * (int)(longlong)(dVar3 + 1.0);
    if (uVar2 < param_3 << 1) {
      uVar2 = param_3 << 1;
    }
    uVar1 = _M_next_bkt((_Prime_rehash_policy *)param_2,uVar2);
    *(undefined1 *)param_1 = 1;
    *(undefined4 *)(param_1 + 4) = uVar1;
    return param_1;
  }
  dVar3 = floor((double)*(float *)param_2 * dVar4);
  *(undefined1 *)param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(uint *)(param_2 + 4) = (uint)(0.0 < dVar3) * (int)(longlong)dVar3;
  return param_1;
}
