// 功能：vector：重新分配存储空间并插入元素。
// 名称：_M_realloc_insert<Json::OurReader::StructuredError_const&>
// 地址：0x72554
// 组件：libECSDKFramework.so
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
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined1 *__src;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  int iVar12;
  void *__dest;
  undefined4 uVar13;
  undefined4 *puVar14;
  uint local_2c [2];

  iVar3 = (int)param_2 - *(int *)this;
  uVar6 = *(int *)(this + 4) - *(int *)this >> 5;
  if (uVar6 == 0) {
    uVar9 = 1;
LAB_000726e2:
    uVar9 = uVar9 << 5;
LAB_0007257e:
    puVar1 = operator_new(uVar9);
  }
  else {
    uVar9 = uVar6 * 2;
    if ((uVar9 < uVar6) || (0x7ffffff < uVar9)) {
      uVar9 = 0xffffffe0;
      goto LAB_0007257e;
    }
    if (uVar9 != 0) goto LAB_000726e2;
    puVar1 = (undefined4 *)0x0;
    uVar9 = 0;
  }
  iVar12 = (int)puVar1 + iVar3;
  if (iVar12 != 0) {
    __src = (undefined1 *)param_3[2];
    uVar6 = param_3[3];
    *(undefined4 *)((int)puVar1 + iVar3) = *param_3;
    __dest = (void *)(iVar12 + 0x10);
    *(undefined4 *)(iVar12 + 4) = param_3[1];
    *(void **)(iVar12 + 8) = __dest;
    if (__src == (undefined1 *)0x0 && uVar6 != 0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_logic_error("basic_string::_M_construct null not valid");
    }
    local_2c[0] = uVar6;
    if (uVar6 < 0x10) {
      if (uVar6 == 1) {
        *(undefined1 *)(iVar12 + 0x10) = *__src;
      }
      else if (uVar6 != 0) goto LAB_0007274c;
    }
    else {
      __dest = (void *)std::__cxx11::string::_M_create((uint *)(iVar12 + 8),(uint)local_2c);
      *(void **)(iVar12 + 8) = __dest;
      *(uint *)(iVar12 + 0x10) = local_2c[0];
LAB_0007274c:
      memcpy(__dest,__src,uVar6);
      __dest = *(void **)(iVar12 + 8);
    }
    *(uint *)(iVar12 + 0xc) = local_2c[0];
    *(undefined1 *)((int)__dest + local_2c[0]) = 0;
  }
  puVar10 = *(undefined4 **)this;
  if (puVar10 == param_2) {
    puVar14 = *(undefined4 **)(this + 4);
    puVar10 = puVar1 + 8;
    if (param_2 == puVar14) goto LAB_000726c6;
LAB_00072652:
    puVar5 = puVar10;
    puVar7 = param_2;
    do {
      if (puVar5 != (undefined4 *)0x0) {
        puVar4 = puVar7 + 4;
        puVar8 = (undefined4 *)puVar7[2];
        *puVar5 = *puVar7;
        puVar5[1] = puVar7[1];
        puVar5[2] = puVar5 + 4;
        if (puVar8 == puVar4) {
          uVar13 = puVar7[5];
          uVar11 = puVar7[6];
          puVar5[4] = *puVar4;
          uVar2 = puVar7[7];
          puVar5[5] = uVar13;
          puVar5[6] = uVar11;
          puVar5[7] = uVar2;
        }
        else {
          uVar2 = puVar7[4];
          puVar5[2] = puVar8;
          puVar5[4] = uVar2;
        }
        puVar7[2] = puVar4;
        *(undefined1 *)(puVar7 + 4) = 0;
        puVar5[3] = puVar7[3];
        puVar7[3] = 0;
      }
      puVar7 = puVar7 + 8;
      puVar5 = puVar5 + 8;
    } while (puVar7 != puVar14);
    puVar14 = param_2 + 8;
    param_2 = *(undefined4 **)(this + 4);
    puVar10 = (undefined4 *)(((int)puVar7 - (int)puVar14 & 0xffffffe0U) + 0x20 + (int)puVar10);
  }
  else {
    puVar14 = puVar1;
    puVar5 = puVar10;
    do {
      if (puVar14 != (undefined4 *)0x0) {
        puVar7 = puVar5 + 4;
        *puVar14 = *puVar5;
        puVar14[1] = puVar5[1];
        puVar14[2] = puVar14 + 4;
        if (puVar7 == (undefined4 *)puVar5[2]) {
          uVar11 = puVar5[5];
          uVar2 = puVar5[6];
          uVar13 = puVar5[7];
          puVar14[4] = *puVar7;
          puVar14[5] = uVar11;
          puVar14[6] = uVar2;
          puVar14[7] = uVar13;
        }
        else {
          puVar14[2] = (undefined4 *)puVar5[2];
          puVar14[4] = puVar5[4];
        }
        puVar14[3] = puVar5[3];
        puVar5[2] = puVar7;
        puVar5[3] = 0;
        *(undefined1 *)(puVar5 + 4) = 0;
      }
      puVar5 = puVar5 + 8;
      puVar14 = puVar14 + 8;
    } while (param_2 != puVar5);
    puVar14 = *(undefined4 **)(this + 4);
    puVar10 = (undefined4 *)(((int)param_2 - (int)(puVar10 + 8) & 0xffffffe0U) + 0x40 + (int)puVar1)
    ;
    if (puVar14 != param_2) goto LAB_00072652;
  }
  puVar14 = *(undefined4 **)this;
  if (puVar14 != param_2) {
    do {
      while( true ) {
        puVar5 = puVar14 + 2;
        puVar7 = puVar14 + 4;
        puVar14 = puVar14 + 8;
        if ((undefined4 *)*puVar5 == puVar7) break;
        operator_delete((undefined4 *)*puVar5);
        if (param_2 == puVar14) {
          param_2 = *(undefined4 **)this;
          goto LAB_000726c6;
        }
      }
    } while (puVar14 != param_2);
    param_2 = *(undefined4 **)this;
  }
LAB_000726c6:
  if (param_2 != (undefined4 *)0x0) {
    operator_delete(param_2);
  }
  *(undefined4 **)this = puVar1;
  *(undefined4 **)(this + 4) = puVar10;
  *(uint *)(this + 8) = (int)puVar1 + uVar9;
  return;
}
