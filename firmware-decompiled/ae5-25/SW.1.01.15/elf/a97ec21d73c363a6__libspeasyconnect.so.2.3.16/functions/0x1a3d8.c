// 功能：vector：重新分配存储空间并插入元素。
// 名称：_M_realloc_insert<service_framework::IPCInt32_const&>
// 地址：0x1a3d8
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

/* void std::vector<service_framework::IPCInt32, std::allocator<service_framework::IPCInt32>
   >::_M_realloc_insert<service_framework::IPCInt32
   const&>(__gnu_cxx::__normal_iterator<service_framework::IPCInt32*,
   std::vector<service_framework::IPCInt32, std::allocator<service_framework::IPCInt32> > >,
   service_framework::IPCInt32 const&) */

void __thiscall
std::vector<service_framework::IPCInt32,std::allocator<service_framework::IPCInt32>>::
_M_realloc_insert<service_framework::IPCInt32_const&>
          (vector<service_framework::IPCInt32,std::allocator<service_framework::IPCInt32>> *this,
          undefined4 *param_2,int param_3)

{
  undefined4 *puVar1;
  uint extraout_r1;
  uint uVar2;
  uint uVar3;
  uint extraout_r2;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;

  puVar11 = *(undefined4 **)this;
  puVar12 = *(undefined4 **)(this + 4);
  uVar3 = 0xfffffff;
  uVar2 = (int)puVar12 - (int)puVar11 >> 3;
  if (uVar2 == 0xfffffff) {
    std::__throw_length_error("vector::_M_realloc_insert");
    uVar2 = extraout_r1;
    uVar3 = extraout_r2;
  }
  uVar5 = uVar2;
  if (uVar2 == 0) {
    uVar5 = 1;
  }
  uVar6 = uVar5 + uVar2;
  if (CARRY4(uVar5,uVar2)) {
    uVar6 = uVar3;
  }
  else {
    if (uVar6 == 0) {
      puVar1 = (undefined4 *)0x0;
      goto LAB_0001a42e;
    }
    if (uVar3 <= uVar6) {
      uVar6 = uVar3;
    }
  }
  puVar1 = operator_new(uVar6 << 3);
LAB_0001a42e:
  uVar8 = *(undefined4 *)(param_3 + 4);
  *(code **)((int)puVar1 + ((int)param_2 - (int)puVar11)) = std::__cxx11::string::_M_create;
  *(undefined4 *)((int)puVar1 + ((int)param_2 - (int)puVar11) + 4) = uVar8;
  puVar4 = puVar1;
  for (puVar9 = puVar11; param_2 != puVar9; puVar9 = puVar9 + 2) {
    uVar8 = puVar9[1];
    *puVar4 = std::__cxx11::string::_M_create;
    puVar4[1] = uVar8;
    (**(code **)*puVar9)(puVar9);
    puVar4 = puVar4 + 2;
  }
  puVar10 = (undefined4 *)((int)puVar9 + (8 - (int)puVar11) + (int)puVar1);
  puVar4 = puVar10;
  for (puVar7 = puVar9; puVar7 != puVar12; puVar7 = puVar7 + 2) {
    uVar8 = puVar7[1];
    *puVar4 = std::__cxx11::string::_M_create;
    puVar4[1] = uVar8;
    (**(code **)*puVar7)(puVar7);
    puVar4 = puVar4 + 2;
  }
  if (puVar11 != (undefined4 *)0x0) {
    operator_delete(puVar11);
  }
  *(undefined4 **)this = puVar1;
  *(int *)(this + 4) = ((int)puVar7 - (int)puVar9) + (int)puVar10;
  *(undefined4 **)(this + 8) = puVar1 + uVar6 * 2;
  return;
}
