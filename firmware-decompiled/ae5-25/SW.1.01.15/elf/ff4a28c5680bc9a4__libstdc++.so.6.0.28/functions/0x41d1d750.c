// 功能：实现 _M_initialize_map：初始化、分配或创建对象并建立所需关联；调用 operator_new，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：_M_initialize_map
// 地址：0x41d1d750
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::_Deque_base<std::filesystem::__cxx11::path, std::allocator<std::filesystem::__cxx11::path>
   >::_M_initialize_map(unsigned int) */

void __thiscall
std::_Deque_base<std::filesystem::__cxx11::path,std::allocator<std::filesystem::__cxx11::path>>::
_M_initialize_map(_Deque_base<std::filesystem::__cxx11::path,std::allocator<std::filesystem::__cxx11::path>>
                  *this,uint param_1)

{
  uint uVar1;
  void *pvVar2;
  void *pvVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;

  uVar4 = param_1 / 0x12 + 3;
  iVar5 = param_1 / 0x12 + 1;
  if (uVar4 < 9) {
    uVar4 = 8;
    uVar1 = 0x20;
  }
  else {
    uVar1 = uVar4 * 4;
  }
  *(uint *)(this + 4) = uVar4;
  pvVar2 = operator_new(uVar1);
  uVar4 = (uint)(*(int *)(this + 4) - iVar5) >> 1;
  puVar7 = (undefined4 *)((int)pvVar2 + uVar4 * 4);
  puVar6 = puVar7 + iVar5;
  *(void **)this = pvVar2;
  if (puVar7 < puVar6) {
    puVar8 = puVar7;
    do {
      pvVar3 = operator_new(0x1f8);
      puVar9 = puVar8 + 1;
      *puVar8 = pvVar3;
      puVar8 = puVar9;
    } while (puVar9 < puVar6);
  }
  iVar5 = *(int *)((int)pvVar2 + uVar4 * 4);
  *(int *)(this + 8) = iVar5;
  *(int *)(this + 0xc) = iVar5;
  *(int *)(this + 0x10) = iVar5 + 0x1f8;
  iVar5 = puVar6[-1];
  *(undefined4 **)(this + 0x14) = puVar7;
  *(undefined4 **)(this + 0x24) = puVar6 + -1;
  *(int *)(this + 0x20) = iVar5 + 0x1f8;
  *(int *)(this + 0x1c) = iVar5;
  *(uint *)(this + 0x18) = (param_1 % 0x12) * 0x1c + iVar5;
  return;
}
