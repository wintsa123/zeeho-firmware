// 功能：vector：重新分配存储空间并插入元素。
// 名称：_M_realloc_insert<google::protobuf::compiler::CommandLineInterface::OutputDirective_const&>
// 地址：0x3bfa0
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* void std::vector<google::protobuf::compiler::CommandLineInterface::OutputDirective,
   std::allocator<google::protobuf::compiler::CommandLineInterface::OutputDirective>
   >::_M_realloc_insert<google::protobuf::compiler::CommandLineInterface::OutputDirective
   const&>(__gnu_cxx::__normal_iterator<google::protobuf::compiler::CommandLineInterface::OutputDirective*,
   std::vector<google::protobuf::compiler::CommandLineInterface::OutputDirective,
   std::allocator<google::protobuf::compiler::CommandLineInterface::OutputDirective> > >,
   google::protobuf::compiler::CommandLineInterface::OutputDirective const&) */

void __thiscall
std::
vector<google::protobuf::compiler::CommandLineInterface::OutputDirective,std::allocator<google::protobuf::compiler::CommandLineInterface::OutputDirective>>
::_M_realloc_insert<google::protobuf::compiler::CommandLineInterface::OutputDirective_const&>
          (vector<google::protobuf::compiler::CommandLineInterface::OutputDirective,std::allocator<google::protobuf::compiler::CommandLineInterface::OutputDirective>>
           *this,void *param_2,int *param_3)

{
  void *pvVar1;
  uint uVar2;
  undefined4 uVar3;
  void *pvVar4;
  uint extraout_r1;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  void *pvVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  int iVar13;
  undefined4 *puVar14;
  void *pvVar15;
  undefined4 *puVar16;
  void *pvVar17;
  undefined4 *puVar18;
  int unaff_r11;
  uint local_34;

  pvVar17 = *(void **)this;
  pvVar15 = *(void **)(this + 4);
  iVar5 = (int)pvVar15 - (int)pvVar17 >> 2;
  uVar2 = 0x1af286b;
  uVar9 = iVar5 * 0x286bca1b;
  if (uVar9 == 0x1af286b) {
    std::__throw_length_error("vector::_M_realloc_insert");
    uVar2 = extraout_r1;
LAB_0003c2b6:
    if (uVar2 <= local_34) {
      local_34 = uVar2;
    }
    uVar2 = local_34 * 0x4c;
  }
  else if (uVar9 == 0) {
    uVar2 = 0x4c;
    unaff_r11 = (int)param_2 - (int)pvVar17;
    local_34 = 1;
  }
  else {
    local_34 = iVar5 * 0x50d79436;
    if (uVar9 <= (uint)(iVar5 * 0x50d79436)) {
      unaff_r11 = (int)param_2 - (int)pvVar17;
      if (local_34 == 0) {
        pvVar1 = (void *)0x0;
        goto LAB_0003bffa;
      }
      goto LAB_0003c2b6;
    }
    uVar2 = 0x7fffffc4;
    local_34 = 0x1af286b;
    unaff_r11 = (int)param_2 - (int)pvVar17;
  }
  pvVar1 = operator_new(uVar2);
LAB_0003bffa:
  iVar13 = (int)pvVar1 + unaff_r11;
  iVar5 = *param_3;
  iVar6 = param_3[1];
  *(int *)((int)pvVar1 + unaff_r11) = iVar13 + 8;
  __cxx11::string::_M_construct<char*>(iVar13,iVar5,iVar6 + iVar5,0);
  iVar6 = param_3[8];
  iVar5 = param_3[7];
  *(int *)(iVar13 + 0x1c) = iVar13 + 0x24;
  *(int *)(iVar13 + 0x18) = param_3[6];
  __cxx11::string::_M_construct<char*>(iVar13 + 0x1c,iVar5,iVar6 + iVar5,0);
  iVar5 = param_3[0xd];
  iVar6 = param_3[0xe];
  *(int *)(iVar13 + 0x34) = iVar13 + 0x3c;
  __cxx11::string::_M_construct<char*>(iVar13 + 0x34,iVar5,iVar6 + iVar5,0);
  if (param_2 == pvVar17) {
    pvVar8 = pvVar1;
  }
  else {
    puVar18 = (undefined4 *)((int)pvVar17 + 0x24);
    puVar14 = (undefined4 *)((int)pvVar1 + 8);
    puVar12 = (undefined4 *)((int)pvVar17 + 8);
    uVar2 = ((uint)((int)param_2 + (-0x4c - (int)pvVar17)) >> 2) * 0x286bca1b & 0x3fffffff;
    do {
      puVar14[-2] = puVar14;
      if ((undefined4 *)puVar12[-2] == puVar12) {
        uVar3 = puVar12[1];
        uVar7 = puVar12[2];
        uVar11 = puVar12[3];
        *puVar14 = *puVar12;
        puVar14[1] = uVar3;
        puVar14[2] = uVar7;
        puVar14[3] = uVar11;
      }
      else {
        puVar14[-2] = (undefined4 *)puVar12[-2];
        *puVar14 = *puVar12;
      }
      uVar3 = puVar12[4];
      puVar14[-1] = puVar12[-1];
      puVar12[-2] = puVar12;
      puVar12[-1] = 0;
      *(undefined1 *)puVar12 = 0;
      puVar14[5] = puVar14 + 7;
      puVar10 = (undefined4 *)puVar12[5];
      puVar14[4] = uVar3;
      if (puVar10 == puVar18) {
        uVar3 = puVar18[1];
        uVar7 = puVar18[2];
        uVar11 = puVar18[3];
        puVar14[7] = *puVar18;
        puVar14[8] = uVar3;
        puVar14[9] = uVar7;
        puVar14[10] = uVar11;
      }
      else {
        puVar14[5] = puVar10;
        puVar14[7] = puVar12[7];
      }
      puVar14[6] = puVar12[6];
      puVar12[5] = puVar18;
      puVar12[6] = 0;
      *(undefined1 *)(puVar12 + 7) = 0;
      puVar14[0xb] = puVar14 + 0xd;
      puVar10 = (undefined4 *)puVar12[0xb];
      if (puVar10 == puVar12 + 0xd) {
        uVar11 = puVar10[1];
        uVar3 = puVar10[2];
        uVar7 = puVar10[3];
        puVar14[0xd] = *puVar10;
        puVar14[0xe] = uVar11;
        puVar14[0xf] = uVar3;
        puVar14[0x10] = uVar7;
      }
      else {
        puVar14[0xb] = puVar10;
        puVar14[0xd] = puVar12[0xd];
      }
      puVar10 = (undefined4 *)puVar12[5];
      puVar14[0xc] = puVar12[0xc];
      if (puVar10 != puVar18) {
        operator_delete(puVar10);
      }
      if ((undefined4 *)puVar12[-2] != puVar12) {
        operator_delete((undefined4 *)puVar12[-2]);
      }
      puVar14 = puVar14 + 0x13;
      puVar12 = puVar12 + 0x13;
      puVar18 = puVar18 + 0x13;
    } while (puVar14 != (undefined4 *)((int)pvVar1 + uVar2 * 0x4c + 0x54));
    pvVar8 = (void *)(uVar2 * 0x4c + 0x4c + (int)pvVar1);
  }
  iVar5 = (int)pvVar8 + 0x4c;
  if (param_2 != pvVar15) {
    puVar14 = (undefined4 *)((int)param_2 + 0x3c);
    pvVar4 = param_2;
    puVar12 = (undefined4 *)((int)pvVar8 + 0x54);
    do {
      puVar18 = (undefined4 *)puVar14[-0xf];
      puVar10 = (undefined4 *)((int)pvVar4 + 8);
      puVar12[-2] = puVar12;
      if (puVar18 == puVar10) {
        uVar11 = *(undefined4 *)((int)pvVar4 + 0xc);
        uVar7 = *(undefined4 *)((int)pvVar4 + 0x10);
        *puVar12 = *puVar10;
        uVar3 = *(undefined4 *)((int)pvVar4 + 0x14);
        puVar12[1] = uVar11;
        puVar12[2] = uVar7;
        puVar12[3] = uVar3;
      }
      else {
        uVar3 = puVar14[-0xd];
        puVar12[-2] = puVar18;
        *puVar12 = uVar3;
      }
      puVar16 = (undefined4 *)((int)pvVar4 + 0x24);
      uVar3 = puVar14[-9];
      puVar14[-0xf] = puVar10;
      puVar12[-1] = puVar14[-0xe];
      puVar18 = (undefined4 *)puVar14[-8];
      *(undefined1 *)(puVar14 + -0xd) = 0;
      puVar14[-0xe] = 0;
      puVar12[4] = uVar3;
      puVar12[5] = puVar12 + 7;
      if (puVar18 == puVar16) {
        uVar11 = *(undefined4 *)((int)pvVar4 + 0x28);
        uVar7 = *(undefined4 *)((int)pvVar4 + 0x2c);
        puVar12[7] = *puVar16;
        uVar3 = *(undefined4 *)((int)pvVar4 + 0x30);
        puVar12[8] = uVar11;
        puVar12[9] = uVar7;
        puVar12[10] = uVar3;
      }
      else {
        uVar3 = puVar14[-6];
        puVar12[5] = puVar18;
        puVar12[7] = uVar3;
      }
      puVar18 = (undefined4 *)puVar14[-2];
      puVar14[-8] = puVar16;
      *(undefined1 *)(puVar14 + -6) = 0;
      puVar12[6] = puVar14[-7];
      puVar14[-7] = 0;
      puVar12[0xb] = puVar12 + 0xd;
      if (puVar18 == puVar14) {
        uVar11 = puVar14[1];
        uVar7 = puVar14[2];
        puVar12[0xd] = *puVar14;
        uVar3 = puVar14[3];
        puVar12[0xe] = uVar11;
        puVar12[0xf] = uVar7;
        puVar12[0x10] = uVar3;
      }
      else {
        uVar3 = *puVar14;
        puVar12[0xb] = puVar18;
        puVar12[0xd] = uVar3;
      }
      puVar18 = puVar14 + -1;
      pvVar4 = (void *)((int)pvVar4 + 0x4c);
      puVar14 = puVar14 + 0x13;
      puVar12[0xc] = *puVar18;
      puVar12 = puVar12 + 0x13;
    } while (pvVar4 != pvVar15);
    iVar5 = iVar5 + (((uint)((int)pvVar4 + (-0x4c - (int)param_2)) >> 2) * 0x286bca1b & 0x3fffffff)
                    * 0x4c + 0x4c;
  }
  if (pvVar17 != (void *)0x0) {
    operator_delete(pvVar17);
  }
  *(void **)this = pvVar1;
  *(int *)(this + 4) = iVar5;
  *(void **)(this + 8) = (void *)(local_34 * 0x4c + (int)pvVar1);
  return;
}
