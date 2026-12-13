// 功能：vector：在末尾添加元素。
// 名称：push_back
// 地址：0x1a4d8
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

/* std::vector<service_framework::IPCInt32, std::allocator<service_framework::IPCInt32>
   >::push_back(service_framework::IPCInt32 const&) */

void __thiscall
std::vector<service_framework::IPCInt32,std::allocator<service_framework::IPCInt32>>::push_back
          (vector<service_framework::IPCInt32,std::allocator<service_framework::IPCInt32>> *this,
          IPCInt32 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint extraout_r1;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint extraout_r2;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;

  puVar4 = *(undefined4 **)(this + 4);
  if (puVar4 != *(undefined4 **)(this + 8)) {
    uVar2 = *(undefined4 *)(param_1 + 4);
    *puVar4 = std::__cxx11::string::_M_create;
    puVar4[1] = uVar2;
    *(undefined4 **)(this + 4) = puVar4 + 2;
    return;
  }
  puVar11 = *(undefined4 **)this;
  puVar12 = *(undefined4 **)(this + 4);
  uVar5 = 0xfffffff;
  uVar3 = (int)puVar12 - (int)puVar11 >> 3;
  if (uVar3 == 0xfffffff) {
    std::__throw_length_error("vector::_M_realloc_insert");
    uVar3 = extraout_r1;
    uVar5 = extraout_r2;
  }
  uVar6 = uVar3;
  if (uVar3 == 0) {
    uVar6 = 1;
  }
  uVar7 = uVar6 + uVar3;
  if (CARRY4(uVar6,uVar3)) {
    uVar7 = uVar5;
  }
  else {
    if (uVar7 == 0) {
      puVar1 = (undefined4 *)0x0;
      goto LAB_0001a42e;
    }
    if (uVar5 <= uVar7) {
      uVar7 = uVar5;
    }
  }
  puVar1 = operator_new(uVar7 << 3);
LAB_0001a42e:
  uVar2 = *(undefined4 *)(param_1 + 4);
  *(code **)((int)puVar1 + ((int)puVar4 - (int)puVar11)) = std::__cxx11::string::_M_create;
  *(undefined4 *)((int)puVar1 + ((int)puVar4 - (int)puVar11) + 4) = uVar2;
  puVar8 = puVar1;
  for (puVar9 = puVar11; puVar4 != puVar9; puVar9 = puVar9 + 2) {
    uVar2 = puVar9[1];
    *puVar8 = std::__cxx11::string::_M_create;
    puVar8[1] = uVar2;
    (**(code **)*puVar9)(puVar9);
    puVar8 = puVar8 + 2;
  }
  puVar10 = (undefined4 *)((int)puVar9 + (8 - (int)puVar11) + (int)puVar1);
  puVar4 = puVar10;
  for (puVar8 = puVar9; puVar8 != puVar12; puVar8 = puVar8 + 2) {
    uVar2 = puVar8[1];
    *puVar4 = std::__cxx11::string::_M_create;
    puVar4[1] = uVar2;
    (**(code **)*puVar8)(puVar8);
    puVar4 = puVar4 + 2;
  }
  if (puVar11 != (undefined4 *)0x0) {
    operator_delete(puVar11);
  }
  *(undefined4 **)this = puVar1;
  *(int *)(this + 4) = ((int)puVar8 - (int)puVar9) + (int)puVar10;
  *(undefined4 **)(this + 8) = puVar1 + uVar7 * 2;
  return;
}
