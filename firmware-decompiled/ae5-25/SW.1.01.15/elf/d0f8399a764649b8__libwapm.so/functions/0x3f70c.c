// 功能：vector：调整元素数量。
// 名称：resize
// 地址：0x3f70c
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* std::vector<unsigned int, std::allocator<unsigned int> >::resize(unsigned int) */

void __thiscall
std::vector<unsigned_int,std::allocator<unsigned_int>>::resize
          (vector<unsigned_int,std::allocator<unsigned_int>> *this,uint param_1)

{
  void *__dest;
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  void *__src;

  uVar6 = *(int *)(this + 4) - *(int *)this >> 2;
  if (param_1 <= uVar6) {
    if (param_1 < uVar6) {
      iVar3 = *(int *)this + param_1 * 4;
      if (iVar3 != *(int *)(this + 4)) {
        *(int *)(this + 4) = iVar3;
      }
    }
    return;
  }
  uVar6 = param_1 - uVar6;
  if (uVar6 == 0) {
    return;
  }
  iVar3 = *(int *)this;
  puVar1 = *(undefined4 **)(this + 4);
  uVar4 = (int)puVar1 - iVar3 >> 2;
  if (uVar6 <= (uint)(*(int *)(this + 8) - (int)puVar1 >> 2)) {
    puVar2 = puVar1;
    uVar4 = uVar6;
    do {
      uVar4 = uVar4 - 1;
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    } while (uVar4 != 0);
    *(undefined4 **)(this + 4) = puVar1 + uVar6;
    return;
  }
  if (0x1fffffff - uVar4 < uVar6) {
    std::__throw_length_error("vector::_M_default_append");
  }
  if (uVar6 < uVar4) {
    uVar7 = uVar4 * 2;
  }
  else {
    uVar7 = uVar4 + uVar6;
  }
  if (0x1ffffffe < uVar7) {
    uVar7 = 0x1fffffff;
  }
  __dest = operator_new(uVar7 * 4);
  uVar5 = uVar6;
  puVar1 = (undefined4 *)(((int)puVar1 - iVar3) + (int)__dest);
  do {
    uVar5 = uVar5 - 1;
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  } while (uVar5 != 0);
  __src = *(void **)this;
  if (*(int *)(this + 4) - (int)__src < 1) {
    if (__src == (void *)0x0) goto LAB_0003f6f8;
  }
  else {
    memmove(__dest,__src,*(int *)(this + 4) - (int)__src);
  }
  operator_delete(__src);
LAB_0003f6f8:
  *(void **)this = __dest;
  *(void **)(this + 4) = (void *)((int)__dest + (uVar6 + uVar4) * 4);
  *(void **)(this + 8) = (void *)((int)__dest + uVar7 * 4);
  return;
}
