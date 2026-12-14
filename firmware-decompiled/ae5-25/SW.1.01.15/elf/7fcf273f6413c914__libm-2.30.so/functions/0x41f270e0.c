// 功能：实现 nexttowardl：处理相关业务逻辑；调用 SBORROW4、coprocessor_movefromRt，操作全局量 LAB_41f271fe、LAB_41f271d6，根据条件分支处理，返回处理结果。
// 名称：nexttowardl
// 地址：0x41f270e0
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

double nexttowardl(double __x,double __y)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;
  uint local_28;
  uint uStack_24;
  uint local_20;
  uint uStack_1c;

  uStack_24 = (uint)((ulonglong)__x >> 0x20);
  local_28 = SUB84(__x,0);
  local_20 = SUB84(__y,0);
  uStack_1c = (uint)((ulonglong)__y >> 0x20);
  if (((0x7fefffff < (uStack_24 & 0x7fffffff)) &&
      ((uStack_24 & 0x7fffffff) != 0x7ff00000 || local_28 != 0)) ||
     ((0x7fefffff < (uStack_1c & 0x7fffffff) &&
      ((uStack_1c & 0x7fffffff) != 0x7ff00000 || local_20 != 0)))) {
    return __x + __y;
  }
  if (__x == __y) {
    return __y;
  }
  if (((ulonglong)__x & 0x7fffffff00000000) == 0 && local_28 == 0) {
    return (double)(((ulonglong)(uStack_1c & 0x80000000) << 0x20) + 1);
  }
  if ((longlong)__x < 0) {
    uVar1 = uStack_24 - uStack_1c;
    if ((int)uStack_1c >= (int)uStack_24) {
      uVar1 = uStack_1c;
    }
    if ((int)uVar1 < 0 == ((int)uStack_1c < (int)uStack_24 && SBORROW4(uStack_24,uStack_1c)))
    goto LAB_41f271fe;
    if (local_28 <= local_20 || uStack_24 != uStack_1c) goto LAB_41f271d6;
  }
  else if ((int)uStack_1c < (int)uStack_24) {
LAB_41f271fe:
    if (local_28 == 0) {
      uStack_24 = uStack_24 - 1;
    }
  }
  else if (local_28 <= local_20 || uStack_24 != uStack_1c) {
LAB_41f271d6:
    iVar2 = local_28 + 1;
    if (iVar2 == 0) {
      uStack_24 = uStack_24 + 1;
    }
    goto LAB_41f27162;
  }
  iVar2 = local_28 - 1;
LAB_41f27162:
  if ((~uStack_24 & 0x7ff00000) == 0) {
    puVar3 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *puVar3 = 0x22;
  }
  else if ((uStack_24 & 0x7ff00000) < 0x100000) {
    puVar3 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *puVar3 = 0x22;
  }
  return (double)CONCAT44(uStack_24,iVar2);
}
