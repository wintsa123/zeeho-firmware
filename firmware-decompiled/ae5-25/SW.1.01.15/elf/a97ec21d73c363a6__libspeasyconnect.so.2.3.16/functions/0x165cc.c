// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 std::__throw_length_error、CARRY4、operator_new、memmove、memcpy，使用字符串 "vector::_M_realloc_insert"，并访问全局量 LAB_0001657c，根据条件分支处理。
// 名称：FUN_000165cc
// 地址：0x165cc
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

void FUN_000165cc(undefined4 *param_1,undefined4 *param_2)

{
  uint uVar1;
  void *__dest;
  undefined4 *extraout_r1;
  undefined4 *puVar2;
  undefined4 *__src;
  uint uVar3;
  uint uVar4;
  uint extraout_r3;
  uint uVar5;
  size_t __n;
  void *__dest_00;
  int iVar6;
  size_t __n_00;
  void *__src_00;

  __src = (undefined4 *)param_1[1];
  if (__src != (undefined4 *)param_1[2]) {
    *__src = *param_2;
    param_1[1] = __src + 1;
    return;
  }
  __src_00 = (void *)*param_1;
  iVar6 = param_1[1];
  uVar4 = 0x1fffffff;
  uVar1 = iVar6 - (int)__src_00 >> 2;
  puVar2 = __src;
  if (uVar1 == 0x1fffffff) {
    std::__throw_length_error("vector::_M_realloc_insert");
    puVar2 = extraout_r1;
    uVar4 = extraout_r3;
  }
  __n = (int)puVar2 - (int)__src_00;
  uVar3 = uVar1;
  if (uVar1 == 0) {
    uVar3 = 1;
  }
  uVar5 = uVar1 + uVar3;
  if (CARRY4(uVar1,uVar3)) {
    uVar5 = uVar4;
  }
  else {
    if (uVar5 == 0) {
      __dest = (void *)0x0;
      goto LAB_0001657c;
    }
    if (uVar4 <= uVar5) {
      uVar5 = uVar4;
    }
  }
  __dest = operator_new(uVar5 << 2);
LAB_0001657c:
  *(undefined4 *)((int)__dest + __n) = *param_2;
  if (0 < (int)__n) {
    memmove(__dest,__src_00,__n);
  }
  __n_00 = iVar6 - (int)__src;
  __dest_00 = (void *)(__n + 4 + (int)__dest);
  if (0 < (int)__n_00) {
    memcpy(__dest_00,__src,__n_00);
  }
  if (__src_00 != (void *)0x0) {
    operator_delete(__src_00);
  }
  *param_1 = __dest;
  param_1[1] = (int)__dest_00 + __n_00;
  param_1[2] = (void *)((int)__dest + uVar5 * 4);
  return;
}
