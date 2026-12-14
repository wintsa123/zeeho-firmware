// 功能：实现 _M_next_bkt：处理相关业务逻辑；调用 std::__detail::_Prime_rehash_policy::_M_next_bkt、VectorSignedToFloat、floor、VectorUnsignedToFloat，操作全局量 DAT_41d3eb74，根据条件分支处理，包含循环遍历。
// 名称：_M_next_bkt
// 地址：0x41cba258
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__detail::_Prime_rehash_policy::_M_next_bkt(unsigned int) const */

uint __thiscall
std::__detail::_Prime_rehash_policy::_M_next_bkt(_Prime_rehash_policy *this,uint param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  uint in_fpscr;
  double dVar8;

  if (param_1 < 0xe) {
    bVar1 = (&DAT_41d3eb74)[param_1];
    dVar8 = (double)VectorSignedToFloat((uint)bVar1,(byte)(in_fpscr >> 0x16) & 3);
    dVar8 = floor(dVar8 * (double)*(float *)this);
    *(uint *)(this + 4) = (uint)(0.0 < dVar8) * (int)(longlong)dVar8;
    return (uint)bVar1;
  }
  iVar4 = 0xf9;
  puVar6 = (uint *)(__prime_list + 0x18);
  do {
    iVar5 = iVar4 - (iVar4 >> 1);
    iVar3 = iVar4 >> 1;
    while( true ) {
      iVar2 = iVar3;
      if (iVar4 < 1) {
        if (puVar6 == (uint *)(__prime_list + 0x3fc)) {
          uVar7 = 0xfffffffb;
          iVar4 = -1;
        }
        else {
          uVar7 = *puVar6;
          dVar8 = (double)VectorUnsignedToFloat(uVar7,(byte)(in_fpscr >> 0x16) & 3);
          dVar8 = floor(dVar8 * (double)*(float *)this);
          iVar4 = (uint)(0.0 < dVar8) * (int)(longlong)dVar8;
        }
        *(int *)(this + 4) = iVar4;
        return uVar7;
      }
      iVar4 = iVar5 + -1;
      if (puVar6[iVar2] < param_1) break;
      iVar5 = iVar2 - (iVar2 >> 1);
      iVar3 = iVar2 >> 1;
      iVar4 = iVar2;
    }
    puVar6 = puVar6 + iVar2 + 1;
  } while( true );
}
