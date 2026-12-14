// 功能：实现 _M_next_bkt：处理相关业务逻辑；调用 std::__detail::_Prime_rehash_policy::_M_next_bkt、VectorSignedToFloat、ceil、VectorUnsignedToFloat，操作全局量 DAT_002ec4b4、LAB_0025168c，根据条件分支处理，包含循环遍历。
// 名称：_M_next_bkt
// 地址：0x251650
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Prime_rehash_policy::_M_next_bkt(unsigned int) const */

uint __thiscall
std::__detail::_Prime_rehash_policy::_M_next_bkt(_Prime_rehash_policy *this,uint param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  uint in_fpscr;
  double dVar7;

  if (param_1 < 0xd) {
    bVar1 = (&DAT_002ec4b4)[param_1];
    dVar7 = (double)VectorSignedToFloat((uint)bVar1,(byte)(in_fpscr >> 0x16) & 3);
    dVar7 = ceil(dVar7 * (double)*(float *)this);
    *(uint *)(this + 4) = (uint)(0.0 < dVar7) * (int)(longlong)dVar7;
    return (uint)bVar1;
  }
  iVar5 = 0xf9;
  puVar4 = (uint *)(__prime_list + 0x18);
  do {
    iVar2 = iVar5 >> 1;
    iVar3 = iVar2;
    if (puVar4[iVar2] < param_1 + 1) {
      iVar3 = iVar5;
    }
    else {
      while( true ) {
        iVar2 = iVar3 >> 1;
        if (iVar3 == 0) goto LAB_0025168c;
        if (puVar4[iVar2] < param_1 + 1) break;
        iVar3 = iVar2;
      }
    }
    puVar4 = puVar4 + iVar2 + 1;
    iVar5 = (iVar3 - iVar2) + -1;
  } while (0 < iVar5);
LAB_0025168c:
  uVar6 = *puVar4;
  if (puVar4 == (uint *)(__prime_list + 0x3fc)) {
    *(undefined4 *)(this + 4) = 0xffffffff;
  }
  else {
    dVar7 = (double)VectorUnsignedToFloat(uVar6,(byte)(in_fpscr >> 0x16) & 3);
    dVar7 = ceil(dVar7 * (double)*(float *)this);
    *(uint *)(this + 4) = (uint)(0.0 < dVar7) * (int)(longlong)dVar7;
  }
  return uVar6;
}
