// 功能：vector：重新分配存储空间并插入元素。
// 名称：_M_realloc_insert<Json::OurReader::StructuredError_const&>
// 地址：0x177f58
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* void std::vector<Json::OurReader::StructuredError,
   std::allocator<Json::OurReader::StructuredError>
   >::_M_realloc_insert<Json::OurReader::StructuredError
   const&>(__gnu_cxx::__normal_iterator<Json::OurReader::StructuredError*,
   std::vector<Json::OurReader::StructuredError, std::allocator<Json::OurReader::StructuredError> >
   >, Json::OurReader::StructuredError const&) */

void __thiscall
std::vector<Json::OurReader::StructuredError,std::allocator<Json::OurReader::StructuredError>>::
_M_realloc_insert<Json::OurReader::StructuredError_const&>
          (vector<Json::OurReader::StructuredError,std::allocator<Json::OurReader::StructuredError>>
           *this,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 *puVar14;
  uint local_2c;

  iVar10 = (int)param_2 - *(int *)this;
  uVar5 = *(int *)(this + 4) - *(int *)this >> 5;
  if (uVar5 == 0) {
    local_2c = 1;
LAB_001780a6:
    uVar5 = local_2c << 5;
LAB_00177f8a:
    puVar1 = operator_new(uVar5);
  }
  else {
    local_2c = uVar5 * 2;
    if ((local_2c < uVar5) || (0x7ffffff < local_2c)) {
      uVar5 = 0xffffffe0;
      local_2c = 0x7ffffff;
      goto LAB_00177f8a;
    }
    if (local_2c != 0) goto LAB_001780a6;
    puVar1 = (undefined4 *)0x0;
  }
  iVar11 = (int)puVar1 + iVar10;
  if (iVar11 != 0) {
    uVar3 = param_3[1];
    *(undefined4 *)((int)puVar1 + iVar10) = *param_3;
    iVar10 = param_3[2];
    iVar6 = param_3[3];
    *(undefined4 *)(iVar11 + 4) = uVar3;
    *(int *)(iVar11 + 8) = iVar11 + 0x10;
    FUN_001722a0(iVar11 + 8,iVar10,iVar10 + iVar6);
  }
  puVar7 = *(undefined4 **)this;
  if (puVar7 == param_2) {
    puVar14 = *(undefined4 **)(this + 4);
    puVar7 = puVar1 + 8;
    if (param_2 == puVar14) goto LAB_00178088;
LAB_00178018:
    puVar4 = puVar7;
    puVar8 = param_2;
    do {
      if (puVar4 != (undefined4 *)0x0) {
        puVar2 = puVar8 + 4;
        puVar9 = (undefined4 *)puVar8[2];
        *puVar4 = *puVar8;
        puVar4[1] = puVar8[1];
        puVar4[2] = puVar4 + 4;
        if (puVar2 == puVar9) {
          uVar13 = puVar8[5];
          uVar12 = puVar8[6];
          puVar4[4] = *puVar2;
          uVar3 = puVar8[7];
          puVar4[5] = uVar13;
          puVar4[6] = uVar12;
          puVar4[7] = uVar3;
        }
        else {
          uVar3 = puVar8[4];
          puVar4[2] = puVar9;
          puVar4[4] = uVar3;
        }
        puVar8[2] = puVar2;
        *(undefined1 *)(puVar8 + 4) = 0;
        puVar4[3] = puVar8[3];
        puVar8[3] = 0;
      }
      puVar8 = puVar8 + 8;
      puVar4 = puVar4 + 8;
    } while (puVar8 != puVar14);
    puVar14 = param_2 + 8;
    param_2 = *(undefined4 **)(this + 4);
    puVar7 = (undefined4 *)(((int)puVar8 - (int)puVar14 & 0xffffffe0U) + 0x20 + (int)puVar7);
  }
  else {
    puVar14 = puVar1;
    puVar4 = puVar7;
    do {
      if (puVar14 != (undefined4 *)0x0) {
        puVar8 = puVar4 + 4;
        *puVar14 = *puVar4;
        puVar14[1] = puVar4[1];
        puVar14[2] = puVar14 + 4;
        if (puVar8 == (undefined4 *)puVar4[2]) {
          uVar13 = puVar4[5];
          uVar12 = puVar4[6];
          uVar3 = puVar4[7];
          puVar14[4] = *puVar8;
          puVar14[5] = uVar13;
          puVar14[6] = uVar12;
          puVar14[7] = uVar3;
        }
        else {
          puVar14[2] = (undefined4 *)puVar4[2];
          puVar14[4] = puVar4[4];
        }
        puVar14[3] = puVar4[3];
        puVar4[2] = puVar8;
        puVar4[3] = 0;
        *(undefined1 *)(puVar4 + 4) = 0;
      }
      puVar4 = puVar4 + 8;
      puVar14 = puVar14 + 8;
    } while (param_2 != puVar4);
    puVar14 = *(undefined4 **)(this + 4);
    puVar7 = (undefined4 *)(((int)param_2 - (int)(puVar7 + 8) & 0xffffffe0U) + 0x40 + (int)puVar1);
    if (puVar14 != param_2) goto LAB_00178018;
  }
  puVar14 = *(undefined4 **)this;
  if (puVar14 != param_2) {
    do {
      if ((undefined4 *)puVar14[2] != puVar14 + 4) {
        operator_delete((undefined4 *)puVar14[2]);
      }
      puVar14 = puVar14 + 8;
    } while (param_2 != puVar14);
    param_2 = *(undefined4 **)this;
  }
LAB_00178088:
  if (param_2 != (undefined4 *)0x0) {
    operator_delete(param_2);
  }
  *(undefined4 **)this = puVar1;
  *(undefined4 **)(this + 4) = puVar7;
  *(undefined4 **)(this + 8) = puVar1 + local_2c * 8;
  return;
}
