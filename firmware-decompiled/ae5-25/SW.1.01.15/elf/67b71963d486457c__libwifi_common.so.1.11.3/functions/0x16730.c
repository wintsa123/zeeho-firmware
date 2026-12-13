// 功能：vector：重新分配存储空间并插入元素。
// 名称：_M_realloc_insert<network::SubElement_const&>
// 地址：0x16730
// 组件：libwifi_common.so.1.11.3
// 反编译器：Ghidra 12.2

/* void std::vector<network::SubElement, std::allocator<network::SubElement>
   >::_M_realloc_insert<network::SubElement
   const&>(__gnu_cxx::__normal_iterator<network::SubElement*, std::vector<network::SubElement,
   std::allocator<network::SubElement> > >, network::SubElement const&) */

void __thiscall
std::vector<network::SubElement,std::allocator<network::SubElement>>::
_M_realloc_insert<network::SubElement_const&>
          (vector<network::SubElement,std::allocator<network::SubElement>> *this,undefined4 *param_2
          ,undefined4 *param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *extraout_r1;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint extraout_r3;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;

  puVar10 = *(undefined4 **)this;
  puVar12 = *(undefined4 **)(this + 4);
  uVar6 = 0x3ffffff;
  uVar1 = (int)puVar12 - (int)puVar10 >> 5;
  puVar2 = param_2;
  if (uVar1 == 0x3ffffff) {
    std::__throw_length_error("vector::_M_realloc_insert");
    puVar2 = extraout_r1;
    uVar6 = extraout_r3;
  }
  uVar4 = uVar1;
  if (uVar1 == 0) {
    uVar4 = 1;
  }
  uVar7 = uVar1 + uVar4;
  iVar5 = (int)puVar2 - (int)puVar10;
  if (CARRY4(uVar1,uVar4)) {
    uVar7 = uVar6;
  }
  else {
    if (uVar7 == 0) {
      puVar2 = (undefined4 *)0x0;
      goto LAB_00016780;
    }
    if (uVar6 <= uVar7) {
      uVar7 = uVar6;
    }
  }
  puVar2 = operator_new(uVar7 << 5);
LAB_00016780:
  *(undefined4 *)((int)puVar2 + iVar5) = *param_3;
  *(undefined4 *)((int)puVar2 + iVar5 + 4) = param_3[1];
  std::__cxx11::string::string((string *)((int)puVar2 + iVar5 + 8),(string *)(param_3 + 2));
  puVar3 = puVar2;
  for (puVar8 = puVar10; param_2 != puVar8; puVar8 = puVar8 + 8) {
    *puVar3 = *puVar8;
    puVar3[1] = puVar8[1];
    std::__cxx11::string::string((string *)(puVar3 + 2),(string *)(puVar8 + 2));
    std::__cxx11::string::_M_dispose();
    puVar3 = puVar3 + 8;
  }
  puVar9 = (undefined4 *)((int)puVar8 + (0x20 - (int)puVar10) + (int)puVar2);
  puVar3 = puVar9;
  for (puVar11 = puVar8; puVar12 != puVar11; puVar11 = puVar11 + 8) {
    *puVar3 = *puVar11;
    puVar3[1] = puVar11[1];
    std::__cxx11::string::string((string *)(puVar3 + 2),(string *)(puVar11 + 2));
    std::__cxx11::string::_M_dispose();
    puVar3 = puVar3 + 8;
  }
  if (puVar10 != (undefined4 *)0x0) {
    operator_delete(puVar10);
  }
  *(undefined4 **)this = puVar2;
  *(int *)(this + 4) = ((int)puVar12 - (int)puVar8) + (int)puVar9;
  *(undefined4 **)(this + 8) = puVar2 + uVar7 * 8;
  return;
}
