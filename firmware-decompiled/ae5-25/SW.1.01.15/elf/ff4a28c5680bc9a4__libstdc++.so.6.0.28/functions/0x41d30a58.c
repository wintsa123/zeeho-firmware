// 功能：实现 _M_initialize_map：初始化、分配或创建对象并建立所需关联；调用 operator_new，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：_M_initialize_map
// 地址：0x41d30a58
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::_Deque_base<std::filesystem::path, std::allocator<std::filesystem::path>
   >::_M_initialize_map(unsigned int) */

void __thiscall
std::_Deque_base<std::filesystem::path,std::allocator<std::filesystem::path>>::_M_initialize_map
          (_Deque_base<std::filesystem::path,std::allocator<std::filesystem::path>> *this,
          uint param_1)

{
  uint uVar1;
  void *pvVar2;
  void *pvVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;

  uVar5 = (param_1 >> 6) + 3;
  if (uVar5 < 9) {
    uVar5 = 8;
    uVar1 = 0x20;
  }
  else {
    uVar1 = uVar5 * 4;
  }
  *(uint *)(this + 4) = uVar5;
  pvVar2 = operator_new(uVar1);
  iVar6 = (param_1 >> 6) + 1;
  uVar5 = (uint)(*(int *)(this + 4) - iVar6) >> 1;
  puVar8 = (undefined4 *)((int)pvVar2 + uVar5 * 4);
  puVar7 = puVar8 + iVar6;
  *(void **)this = pvVar2;
  if (puVar8 < puVar7) {
    puVar9 = puVar8;
    do {
      pvVar3 = operator_new(0x200);
      puVar10 = puVar9 + 1;
      *puVar9 = pvVar3;
      puVar9 = puVar10;
    } while (puVar10 < puVar7);
  }
  iVar4 = puVar7[-1];
  iVar6 = *(int *)((int)pvVar2 + uVar5 * 4);
  *(undefined4 **)(this + 0x14) = puVar8;
  *(uint *)(this + 0x18) = iVar4 + (param_1 & 0x3f) * 8;
  *(int *)(this + 0x1c) = iVar4;
  *(int *)(this + 0xc) = iVar6;
  *(int *)(this + 8) = iVar6;
  *(int *)(this + 0x10) = iVar6 + 0x200;
  *(int *)(this + 0x20) = iVar4 + 0x200;
  *(undefined4 **)(this + 0x24) = puVar7 + -1;
  return;
}
