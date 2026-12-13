// 功能：vector：重新分配存储空间并插入元素。
// 名称：_M_realloc_insert<google::protobuf::compiler::ZipWriter::FileInfo_const&>
// 地址：0x40554
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* void std::vector<google::protobuf::compiler::ZipWriter::FileInfo,
   std::allocator<google::protobuf::compiler::ZipWriter::FileInfo>
   >::_M_realloc_insert<google::protobuf::compiler::ZipWriter::FileInfo
   const&>(__gnu_cxx::__normal_iterator<google::protobuf::compiler::ZipWriter::FileInfo*,
   std::vector<google::protobuf::compiler::ZipWriter::FileInfo,
   std::allocator<google::protobuf::compiler::ZipWriter::FileInfo> > >,
   google::protobuf::compiler::ZipWriter::FileInfo const&) */

void __thiscall
std::
vector<google::protobuf::compiler::ZipWriter::FileInfo,std::allocator<google::protobuf::compiler::ZipWriter::FileInfo>>
::_M_realloc_insert<google::protobuf::compiler::ZipWriter::FileInfo_const&>
          (vector<google::protobuf::compiler::ZipWriter::FileInfo,std::allocator<google::protobuf::compiler::ZipWriter::FileInfo>>
           *this,void *param_2,undefined4 *param_3)

{
  void *pvVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined1 *__src;
  void *pvVar4;
  void *pvVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;
  void *pvVar11;
  void *unaff_r6;
  void *pvVar12;
  undefined4 *unaff_r10;
  uint *puVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  uint local_3c;
  uint *local_38;
  uint local_2c [2];

  pvVar12 = *(void **)this;
  pvVar11 = *(void **)(this + 4);
  iVar6 = (int)pvVar11 - (int)pvVar12 >> 2;
  uVar9 = iVar6 * 0x38e38e39;
  if (uVar9 == 0x38e38e3) {
    std::__throw_length_error("vector::_M_realloc_insert");
    __cxa_begin_catch();
    if (unaff_r6 == (void *)0x0) goto LAB_000407c6;
    operator_delete(unaff_r6);
    do {
      do {
        __cxa_rethrow();
LAB_000407c6:
      } while ((void *)*unaff_r10 == local_38);
      operator_delete((void *)*unaff_r10);
    } while( true );
  }
  if (uVar9 == 0) {
    iVar6 = (int)param_2 - (int)pvVar12;
    uVar9 = 0x24;
    local_3c = 1;
LAB_000405a0:
    pvVar1 = operator_new(uVar9);
  }
  else {
    local_3c = iVar6 * 0x71c71c72;
    if ((uint)(iVar6 * 0x71c71c72) < uVar9) {
      iVar6 = (int)param_2 - (int)pvVar12;
      uVar9 = 0x7fffffec;
      local_3c = 0x38e38e3;
      goto LAB_000405a0;
    }
    iVar6 = (int)param_2 - (int)pvVar12;
    if (local_3c != 0) {
      if (0x38e38e2 < local_3c) {
        local_3c = 0x38e38e3;
      }
      uVar9 = local_3c * 0x24;
      goto LAB_000405a0;
    }
    pvVar1 = (void *)0x0;
  }
  puVar13 = (uint *)((int)pvVar1 + iVar6);
  uVar9 = param_3[1];
  local_38 = puVar13 + 2;
  __src = (undefined1 *)*param_3;
  *(uint **)((int)pvVar1 + iVar6) = local_38;
  if (__src == (undefined1 *)0x0 && uVar9 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_2c[0] = uVar9;
  if (uVar9 < 0x10) {
    if (uVar9 == 1) {
      *(undefined1 *)(puVar13 + 2) = *__src;
      goto LAB_000405f2;
    }
    if (uVar9 == 0) goto LAB_000405f2;
  }
  else {
    local_38 = (uint *)std::__cxx11::string::_M_create(puVar13,(uint)local_2c);
    *puVar13 = (uint)local_38;
    puVar13[2] = local_2c[0];
  }
  memcpy(local_38,__src,uVar9);
  local_38 = (uint *)*puVar13;
LAB_000405f2:
  puVar13[1] = local_2c[0];
  *(undefined1 *)((int)local_38 + local_2c[0]) = 0;
  uVar9 = param_3[7];
  uVar10 = param_3[8];
  puVar13[6] = param_3[6];
  puVar13[7] = uVar9;
  puVar13[8] = uVar10;
  if (param_2 == pvVar12) {
    pvVar4 = pvVar1;
  }
  else {
    pvVar4 = pvVar12;
    puVar7 = (undefined4 *)((int)pvVar12 + 8);
    puVar8 = (undefined4 *)((int)pvVar1 + 8);
    do {
      puVar8[-2] = puVar8;
      if ((undefined4 *)puVar7[-2] == puVar7) {
        uVar15 = puVar7[1];
        uVar14 = puVar7[2];
        uVar2 = puVar7[3];
        *puVar8 = *puVar7;
        puVar8[1] = uVar15;
        puVar8[2] = uVar14;
        puVar8[3] = uVar2;
      }
      else {
        puVar8[-2] = (undefined4 *)puVar7[-2];
        *puVar8 = *puVar7;
      }
      pvVar4 = (void *)((int)pvVar4 + 0x24);
      puVar8[-1] = puVar7[-1];
      puVar8[4] = puVar7[4];
      puVar8[5] = puVar7[5];
      puVar8[6] = puVar7[6];
      puVar7 = puVar7 + 9;
      puVar8 = puVar8 + 9;
    } while (param_2 != pvVar4);
    pvVar4 = (void *)((((uint)((int)param_2 + (-0x24 - (int)pvVar12)) >> 2) * 0x38e38e39 &
                      0x3fffffff) * 0x24 + 0x24 + (int)pvVar1);
  }
  iVar6 = (int)pvVar4 + 0x24;
  if (param_2 != pvVar11) {
    puVar8 = (undefined4 *)((int)param_2 + 8);
    pvVar5 = param_2;
    puVar7 = (undefined4 *)((int)pvVar4 + 0x2c);
    do {
      puVar3 = (undefined4 *)puVar8[-2];
      puVar7[-2] = puVar7;
      if (puVar8 == puVar3) {
        uVar15 = puVar8[1];
        uVar14 = puVar8[2];
        uVar2 = puVar8[3];
        *puVar7 = *puVar8;
        puVar7[1] = uVar15;
        puVar7[2] = uVar14;
        puVar7[3] = uVar2;
      }
      else {
        puVar7[-2] = puVar3;
        *puVar7 = *puVar8;
      }
      puVar3 = puVar8 + -1;
      pvVar5 = (void *)((int)pvVar5 + 0x24);
      uVar2 = puVar8[4];
      uVar14 = puVar8[5];
      uVar15 = puVar8[6];
      puVar8 = puVar8 + 9;
      puVar7[-1] = *puVar3;
      puVar7[4] = uVar2;
      puVar7[5] = uVar14;
      puVar7[6] = uVar15;
      puVar7 = puVar7 + 9;
    } while (pvVar5 != pvVar11);
    iVar6 = iVar6 + (((uint)((int)pvVar5 + (-0x24 - (int)param_2)) >> 2) * 0x38e38e39 & 0x3fffffff)
                    * 0x24 + 0x24;
  }
  if (pvVar12 != (void *)0x0) {
    operator_delete(pvVar12);
  }
  *(void **)this = pvVar1;
  *(int *)(this + 4) = iVar6;
  *(void **)(this + 8) = (void *)(local_3c * 0x24 + (int)pvVar1);
  return;
}
