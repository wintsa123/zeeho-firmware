// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 std::tuple<std::__cxx11::string&&>,std::tuple<>>、memcmp、google::protobuf::compiler::java::UnderscoresToCamelCase_abi_cxx11_、memcpy、operator_delete，使用字符串 "ecat"，并访问全局量 LAB_0005420c，根据条件分支处理。
// 名称：FUN_00053ffc
// 地址：0x53ffc
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

void FUN_00053ffc(FieldDescriptor *param_1,int param_2,int param_3,
                 map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                 *param_4)

{
  int iVar1;
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *pmVar2;
  undefined4 *puVar3;
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *pmVar4;
  FieldDescriptor *pFVar5;
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *pmVar6;
  size_t sVar7;
  undefined4 uVar8;
  char *pcVar9;
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *pmVar10;
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *pmVar11;
  uint uVar12;
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *pmVar13;
  bool bVar14;
  FieldDescriptor *local_74;
  undefined1 auStack_5c [4];
  FieldDescriptor *local_58;
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *local_54;
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *local_50;
  undefined4 local_4c;
  uint local_48;
  undefined1 local_44;
  undefined1 local_43;
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *local_40;
  size_t local_3c;
  undefined4 local_38;
  char acStack_34 [4];
  undefined2 local_30;
  undefined1 local_2e;
  undefined1 local_2d;

  pmVar6 = param_4 + 4;
  local_50 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)0x656d616e;
  local_54 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)0x4;
  local_4c = local_4c & 0xffffff00;
  pmVar4 = pmVar6;
  local_58 = (FieldDescriptor *)&local_50;
  if (*(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
        **)(param_4 + 8) ==
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)0x0) {
LAB_0005420c:
    local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)&local_58;
    pmVar4 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)std::
                _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                ::
                _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                          (param_4,pmVar4,&DAT_0007ee04,&local_40,auStack_5c);
  }
  else {
    pmVar2 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               **)(param_4 + 8);
    do {
      uVar12 = *(uint *)(pmVar2 + 0x14);
      if (uVar12 < 5) {
        if (uVar12 != 0) {
          iVar1 = memcmp(*(void **)(pmVar2 + 0x10),(FieldDescriptor *)&local_50,uVar12);
          goto joined_r0x00054060;
        }
LAB_0005403e:
        iVar1 = uVar12 - 4;
      }
      else {
        iVar1 = memcmp(*(void **)(pmVar2 + 0x10),(FieldDescriptor *)&local_50,4);
joined_r0x00054060:
        if (iVar1 == 0) goto LAB_0005403e;
      }
      if (iVar1 < 0) {
        pmVar10 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    **)(pmVar2 + 0xc);
      }
      else {
        pmVar10 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    **)(pmVar2 + 8);
        pmVar4 = pmVar2;
      }
      pmVar2 = pmVar10;
    } while (pmVar10 !=
             (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)0x0);
    if (pmVar6 == pmVar4) goto LAB_0005420c;
    uVar12 = *(uint *)(pmVar4 + 0x14);
    if (uVar12 < 4) {
      if (uVar12 != 0) {
        sVar7 = uVar12;
        goto LAB_0005408a;
      }
LAB_00054092:
      iVar1 = 4 - uVar12;
    }
    else {
      sVar7 = 4;
LAB_0005408a:
      iVar1 = memcmp((FieldDescriptor *)&local_50,*(void **)(pmVar4 + 0x10),sVar7);
      if (iVar1 == 0) goto LAB_00054092;
    }
    if (iVar1 < 0) goto LAB_0005420c;
  }
  local_74 = (FieldDescriptor *)&local_40;
  google::protobuf::compiler::java::UnderscoresToCamelCase_abi_cxx11_(local_74);
  pmVar2 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             **)(pmVar4 + 0x28);
  if (local_40 ==
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)&local_38) {
    if (local_3c != 0) {
      if (local_3c == 1) {
        *pmVar2 = local_38._0_1_;
        pmVar2 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   **)(pmVar4 + 0x28);
      }
      else {
        memcpy(pmVar2,(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                       *)&local_38,local_3c);
        pmVar2 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   **)(pmVar4 + 0x28);
      }
    }
    *(size_t *)(pmVar4 + 0x2c) = local_3c;
    pmVar2[local_3c] =
         (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          )0x0;
  }
  else {
    *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      **)(pmVar4 + 0x28) = local_40;
    if (pmVar2 == pmVar4 + 0x30) {
      *(size_t *)(pmVar4 + 0x2c) = local_3c;
      *(undefined4 *)(pmVar4 + 0x30) = local_38;
    }
    else {
      *(size_t *)(pmVar4 + 0x2c) = local_3c;
      uVar8 = *(undefined4 *)(pmVar4 + 0x30);
      *(undefined4 *)(pmVar4 + 0x30) = local_38;
      if (pmVar2 != (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                     *)0x0) {
        local_40 = pmVar2;
        local_38 = uVar8;
        goto LAB_000540e0;
      }
    }
    local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)&local_38;
  }
LAB_000540e0:
  local_3c = 0;
  *local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               )0x0;
  if (local_40 !=
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)&local_38) {
    operator_delete(local_40);
  }
  if (local_58 != (FieldDescriptor *)&local_50) {
    operator_delete(local_58);
  }
  local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)&DAT_00000010;
  local_58 = (FieldDescriptor *)&local_50;
  local_58 = (FieldDescriptor *)std::__cxx11::string::_M_create((uint *)&local_58,(uint)local_74);
  local_50 = local_40;
  *(undefined4 *)local_58 = 0x69706163;
  *(undefined4 *)(local_58 + 4) = 0x696c6174;
  *(undefined4 *)(local_58 + 8) = 0x5f64657a;
  *(undefined4 *)(local_58 + 0xc) = 0x656d616e;
  local_54 = local_40;
  local_58[(int)local_40] = (FieldDescriptor)0x0;
  puVar3 = (undefined4 *)
           std::
           map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
           ::operator[](param_4,(string *)&local_58);
  google::protobuf::compiler::java::UnderscoresToCapitalizedCamelCase_abi_cxx11_(local_74);
  pmVar4 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            *)*puVar3;
  if (local_40 ==
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)&local_38) {
    if (local_3c != 0) {
      if (local_3c == 1) {
        *pmVar4 = local_38._0_1_;
        pmVar4 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                  *)*puVar3;
      }
      else {
        memcpy(pmVar4,(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                       *)&local_38,local_3c);
        pmVar4 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                  *)*puVar3;
      }
    }
    puVar3[1] = local_3c;
    pmVar4[local_3c] =
         (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          )0x0;
  }
  else {
    *puVar3 = local_40;
    if (pmVar4 == (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   *)(puVar3 + 2)) {
      puVar3[1] = local_3c;
      puVar3[2] = local_38;
    }
    else {
      puVar3[1] = local_3c;
      uVar8 = puVar3[2];
      puVar3[2] = local_38;
      if (pmVar4 != (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                     *)0x0) {
        local_40 = pmVar4;
        local_38 = uVar8;
        goto LAB_00054184;
      }
    }
    local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)&local_38;
  }
LAB_00054184:
  local_3c = 0;
  *local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               )0x0;
  if (local_40 !=
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)&local_38) {
    operator_delete(local_40);
  }
  if (local_58 != (FieldDescriptor *)&local_50) {
    operator_delete(local_58);
  }
  local_50 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)0x736e6f63;
  local_4c._0_1_ = 't';
  local_4c._1_1_ = 'a';
  local_4c._2_1_ = 'n';
  local_4c._3_1_ = 't';
  local_48._0_1_ = '_';
  local_48._1_1_ = 'n';
  local_48._2_1_ = 'a';
  local_48._3_1_ = 'm';
  local_44 = 0x65;
  local_54 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)0xd;
  local_43 = 0;
  pmVar4 = pmVar6;
  local_58 = (FieldDescriptor *)&local_50;
  if (*(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
        **)(param_4 + 8) ==
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)0x0) {
LAB_000556d0:
    local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)&local_58;
    pmVar4 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)std::
                _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                ::
                _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                          (param_4,pmVar4,&DAT_0007ee04,local_74,auStack_5c);
  }
  else {
    pmVar2 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               **)(param_4 + 8);
    do {
      uVar12 = *(uint *)(pmVar2 + 0x14);
      if (uVar12 < 0xe) {
        if (uVar12 != 0) {
          iVar1 = memcmp(*(void **)(pmVar2 + 0x10),(FieldDescriptor *)&local_50,uVar12);
          goto joined_r0x00054204;
        }
LAB_000541e0:
        iVar1 = uVar12 - 0xd;
      }
      else {
        iVar1 = memcmp(*(void **)(pmVar2 + 0x10),(FieldDescriptor *)&local_50,0xd);
joined_r0x00054204:
        if (iVar1 == 0) goto LAB_000541e0;
      }
      if (iVar1 < 0) {
        pmVar10 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    **)(pmVar2 + 0xc);
      }
      else {
        pmVar10 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    **)(pmVar2 + 8);
        pmVar4 = pmVar2;
      }
      pmVar2 = pmVar10;
    } while (pmVar10 !=
             (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)0x0);
    if (pmVar6 == pmVar4) goto LAB_000556d0;
    uVar12 = *(uint *)(pmVar4 + 0x14);
    if (uVar12 < 0xd) {
      if (uVar12 != 0) {
        sVar7 = uVar12;
        goto LAB_00054268;
      }
LAB_00054270:
      iVar1 = 0xd - uVar12;
    }
    else {
      sVar7 = 0xd;
LAB_00054268:
      iVar1 = memcmp((FieldDescriptor *)&local_50,*(void **)(pmVar4 + 0x10),sVar7);
      if (iVar1 == 0) goto LAB_00054270;
    }
    if (iVar1 < 0) goto LAB_000556d0;
  }
  google::protobuf::compiler::java::FieldConstantName_abi_cxx11_(local_74);
  pmVar2 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             **)(pmVar4 + 0x28);
  if (local_40 ==
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)&local_38) {
    if (local_3c != 0) {
      if (local_3c == 1) {
        *pmVar2 = local_38._0_1_;
        pmVar2 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   **)(pmVar4 + 0x28);
      }
      else {
        memcpy(pmVar2,(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                       *)&local_38,local_3c);
        pmVar2 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   **)(pmVar4 + 0x28);
      }
    }
    *(size_t *)(pmVar4 + 0x2c) = local_3c;
    pmVar2[local_3c] =
         (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          )0x0;
  }
  else {
    *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      **)(pmVar4 + 0x28) = local_40;
    if (pmVar2 == pmVar4 + 0x30) {
      *(size_t *)(pmVar4 + 0x2c) = local_3c;
      *(undefined4 *)(pmVar4 + 0x30) = local_38;
    }
    else {
      *(size_t *)(pmVar4 + 0x2c) = local_3c;
      uVar8 = *(undefined4 *)(pmVar4 + 0x30);
      *(undefined4 *)(pmVar4 + 0x30) = local_38;
      if (pmVar2 != (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                     *)0x0) {
        local_40 = pmVar2;
        local_38 = uVar8;
        goto LAB_000542b6;
      }
    }
    local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)&local_38;
  }
LAB_000542b6:
  local_3c = 0;
  *local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               )0x0;
  if (local_40 !=
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)&local_38) {
    operator_delete(local_40);
  }
  if (local_58 != (FieldDescriptor *)&local_50) {
    operator_delete(local_58);
  }
  local_54 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)0x6;
  local_4c._2_2_ = SUB42(local_4c,2) & 0xff00;
  local_50 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)0x626d756e;
  local_4c = CONCAT22(local_4c._2_2_,0x7265);
  pmVar4 = pmVar6;
  local_58 = (FieldDescriptor *)&local_50;
  if (*(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
        **)(param_4 + 8) ==
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)0x0) {
LAB_000556b2:
    local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)&local_58;
    pmVar4 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)std::
                _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                ::
                _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                          (param_4,pmVar4,&DAT_0007ee04,local_74,auStack_5c);
  }
  else {
    pmVar2 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               **)(param_4 + 8);
    do {
      uVar12 = *(uint *)(pmVar2 + 0x14);
      if (uVar12 < 7) {
        if (uVar12 != 0) {
          iVar1 = memcmp(*(void **)(pmVar2 + 0x10),(FieldDescriptor *)&local_50,uVar12);
          goto joined_r0x0005432c;
        }
LAB_0005430a:
        iVar1 = uVar12 - 6;
      }
      else {
        iVar1 = memcmp(*(void **)(pmVar2 + 0x10),(FieldDescriptor *)&local_50,6);
joined_r0x0005432c:
        if (iVar1 == 0) goto LAB_0005430a;
      }
      if (iVar1 < 0) {
        pmVar10 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    **)(pmVar2 + 0xc);
      }
      else {
        pmVar10 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    **)(pmVar2 + 8);
        pmVar4 = pmVar2;
      }
      pmVar2 = pmVar10;
    } while (pmVar10 !=
             (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)0x0);
    if (pmVar6 == pmVar4) goto LAB_000556b2;
    uVar12 = *(uint *)(pmVar4 + 0x14);
    if (uVar12 < 6) {
      if (uVar12 != 0) {
        sVar7 = uVar12;
        goto LAB_0005435c;
      }
LAB_00054364:
      iVar1 = 6 - uVar12;
    }
    else {
      sVar7 = 6;
LAB_0005435c:
      iVar1 = memcmp((FieldDescriptor *)&local_50,*(void **)(pmVar4 + 0x10),sVar7);
      if (iVar1 == 0) goto LAB_00054364;
    }
    if (iVar1 < 0) goto LAB_000556b2;
  }
  google::protobuf::SimpleItoa_abi_cxx11_((int)local_74);
  pmVar2 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             **)(pmVar4 + 0x28);
  if (local_40 ==
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)&local_38) {
    if (local_3c != 0) {
      if (local_3c == 1) {
        *pmVar2 = local_38._0_1_;
        pmVar2 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   **)(pmVar4 + 0x28);
      }
      else {
        memcpy(pmVar2,(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                       *)&local_38,local_3c);
        pmVar2 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   **)(pmVar4 + 0x28);
      }
    }
    *(size_t *)(pmVar4 + 0x2c) = local_3c;
    pmVar2[local_3c] =
         (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          )0x0;
  }
  else {
    *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      **)(pmVar4 + 0x28) = local_40;
    if (pmVar2 == pmVar4 + 0x30) {
      *(size_t *)(pmVar4 + 0x2c) = local_3c;
      *(undefined4 *)(pmVar4 + 0x30) = local_38;
    }
    else {
      *(size_t *)(pmVar4 + 0x2c) = local_3c;
      uVar8 = *(undefined4 *)(pmVar4 + 0x30);
      *(undefined4 *)(pmVar4 + 0x30) = local_38;
      if (pmVar2 != (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                     *)0x0) {
        local_40 = pmVar2;
        local_38 = uVar8;
        goto LAB_000543ac;
      }
    }
    local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)&local_38;
  }
LAB_000543ac:
  local_3c = 0;
  *local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               )0x0;
  if (local_40 !=
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)&local_38) {
    operator_delete(local_40);
  }
  if (local_58 != (FieldDescriptor *)&local_50) {
    operator_delete(local_58);
  }
  local_50 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)0x65707974;
  local_54 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)0x4;
  local_4c = local_4c & 0xffffff00;
  pmVar4 = pmVar6;
  local_58 = (FieldDescriptor *)&local_50;
  if (*(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
        **)(param_4 + 8) ==
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)0x0) {
LAB_00055694:
    local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)&local_58;
    pmVar4 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)std::
                _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                ::
                _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                          (param_4,pmVar4,&DAT_0007ee04,local_74,auStack_5c);
  }
  else {
    pmVar2 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               **)(param_4 + 8);
    do {
      uVar12 = *(uint *)(pmVar2 + 0x14);
      if (uVar12 < 5) {
        if (uVar12 != 0) {
          iVar1 = memcmp(*(void **)(pmVar2 + 0x10),(FieldDescriptor *)&local_50,uVar12);
          goto joined_r0x0005441c;
        }
LAB_000543fa:
        iVar1 = uVar12 - 4;
      }
      else {
        iVar1 = memcmp(*(void **)(pmVar2 + 0x10),(FieldDescriptor *)&local_50,4);
joined_r0x0005441c:
        if (iVar1 == 0) goto LAB_000543fa;
      }
      if (iVar1 < 0) {
        pmVar10 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    **)(pmVar2 + 0xc);
      }
      else {
        pmVar10 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    **)(pmVar2 + 8);
        pmVar4 = pmVar2;
      }
      pmVar2 = pmVar10;
    } while (pmVar10 !=
             (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)0x0);
    if (pmVar6 == pmVar4) goto LAB_00055694;
    uVar12 = *(uint *)(pmVar4 + 0x14);
    if (uVar12 < 4) {
      if (uVar12 != 0) {
        sVar7 = uVar12;
        goto LAB_0005444c;
      }
LAB_00054454:
      iVar1 = 4 - uVar12;
    }
    else {
      sVar7 = 4;
LAB_0005444c:
      iVar1 = memcmp((FieldDescriptor *)&local_50,*(void **)(pmVar4 + 0x10),sVar7);
      if (iVar1 == 0) goto LAB_00054454;
    }
    if (iVar1 < 0) goto LAB_00055694;
  }
  google::protobuf::compiler::java::ClassName_abi_cxx11_
            ((java *)local_74,*(EnumDescriptor **)(param_1 + 0x30));
  pmVar2 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             **)(pmVar4 + 0x28);
  if (local_40 ==
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)&local_38) {
    if (local_3c != 0) {
      if (local_3c == 1) {
        *pmVar2 = local_38._0_1_;
        pmVar2 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   **)(pmVar4 + 0x28);
      }
      else {
        memcpy(pmVar2,(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                       *)&local_38,local_3c);
        pmVar2 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   **)(pmVar4 + 0x28);
      }
    }
    *(size_t *)(pmVar4 + 0x2c) = local_3c;
    pmVar2[local_3c] =
         (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          )0x0;
  }
  else {
    *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      **)(pmVar4 + 0x28) = local_40;
    if (pmVar2 == pmVar4 + 0x30) {
      *(size_t *)(pmVar4 + 0x2c) = local_3c;
      *(undefined4 *)(pmVar4 + 0x30) = local_38;
    }
    else {
      *(size_t *)(pmVar4 + 0x2c) = local_3c;
      uVar8 = *(undefined4 *)(pmVar4 + 0x30);
      *(undefined4 *)(pmVar4 + 0x30) = local_38;
      if (pmVar2 != (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                     *)0x0) {
        local_40 = pmVar2;
        local_38 = uVar8;
        goto LAB_0005449c;
      }
    }
    local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)&local_38;
  }
LAB_0005449c:
  local_3c = 0;
  *local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               )0x0;
  if (local_40 !=
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)&local_38) {
    operator_delete(local_40);
  }
  if (local_58 != (FieldDescriptor *)&local_50) {
    operator_delete(local_58);
  }
  local_54 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)0x7;
  local_50 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)0x61666564;
  local_4c = 0x746c75;
  local_58 = (FieldDescriptor *)&local_50;
  puVar3 = (undefined4 *)
           std::
           map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
           ::operator[](param_4,(string *)&local_58);
  google::protobuf::compiler::java::DefaultValue_abi_cxx11_((java *)local_74,param_1);
  pmVar4 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            *)*puVar3;
  if (local_40 ==
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)&local_38) {
    if (local_3c != 0) {
      if (local_3c == 1) {
        *pmVar4 = local_38._0_1_;
        pmVar4 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                  *)*puVar3;
      }
      else {
        memcpy(pmVar4,(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                       *)&local_38,local_3c);
        pmVar4 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                  *)*puVar3;
      }
    }
    puVar3[1] = local_3c;
    pmVar4[local_3c] =
         (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          )0x0;
  }
  else {
    *puVar3 = local_40;
    if (pmVar4 == (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   *)(puVar3 + 2)) {
      puVar3[1] = local_3c;
      puVar3[2] = local_38;
    }
    else {
      puVar3[1] = local_3c;
      uVar8 = puVar3[2];
      puVar3[2] = local_38;
      if (pmVar4 != (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                     *)0x0) {
        local_40 = pmVar4;
        local_38 = uVar8;
        goto LAB_0005451c;
      }
    }
    local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)&local_38;
  }
LAB_0005451c:
  local_3c = 0;
  *local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               )0x0;
  if (local_40 !=
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)&local_38) {
    operator_delete(local_40);
  }
  if (local_58 != (FieldDescriptor *)&local_50) {
    operator_delete(local_58);
  }
  local_54 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)0x3;
  local_50 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)0x676174;
  local_58 = (FieldDescriptor *)&local_50;
  puVar3 = (undefined4 *)
           std::
           map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
           ::operator[](param_4,(string *)&local_58);
  google::protobuf::SimpleItoa_abi_cxx11_((uint)local_74);
  pmVar4 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            *)*puVar3;
  if (local_40 ==
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)&local_38) {
    if (local_3c != 0) {
      if (local_3c == 1) {
        *pmVar4 = local_38._0_1_;
        pmVar4 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                  *)*puVar3;
      }
      else {
        memcpy(pmVar4,(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                       *)&local_38,local_3c);
        pmVar4 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                  *)*puVar3;
      }
    }
    puVar3[1] = local_3c;
    pmVar4[local_3c] =
         (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          )0x0;
  }
  else {
    *puVar3 = local_40;
    if (pmVar4 == (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   *)(puVar3 + 2)) {
      puVar3[1] = local_3c;
      puVar3[2] = local_38;
    }
    else {
      puVar3[1] = local_3c;
      uVar8 = puVar3[2];
      puVar3[2] = local_38;
      if (pmVar4 != (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                     *)0x0) {
        local_40 = pmVar4;
        local_38 = uVar8;
        goto LAB_000545b8;
      }
    }
    local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)&local_38;
  }
LAB_000545b8:
  local_3c = 0;
  *local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               )0x0;
  if (local_40 !=
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)&local_38) {
    operator_delete(local_40);
  }
  if (local_58 != (FieldDescriptor *)&local_50) {
    operator_delete(local_58);
  }
  local_54 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)0x8;
  local_48 = local_48 & 0xffffff00;
  local_50 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)0x5f676174;
  local_4c._0_1_ = 's';
  local_4c._1_1_ = 'i';
  local_4c._2_1_ = 'z';
  local_4c._3_1_ = 'e';
  pmVar4 = pmVar6;
  local_58 = (FieldDescriptor *)&local_50;
  if (*(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
        **)(param_4 + 8) ==
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)0x0) {
LAB_00055676:
    local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)&local_58;
    pmVar4 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)std::
                _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                ::
                _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                          (param_4,pmVar4,&DAT_0007ee04,local_74,auStack_5c);
  }
  else {
    pmVar2 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               **)(param_4 + 8);
    do {
      uVar12 = *(uint *)(pmVar2 + 0x14);
      if (uVar12 < 9) {
        if (uVar12 != 0) {
          iVar1 = memcmp(*(void **)(pmVar2 + 0x10),(FieldDescriptor *)&local_50,uVar12);
          goto joined_r0x0005462c;
        }
LAB_00054608:
        iVar1 = uVar12 - 8;
      }
      else {
        iVar1 = memcmp(*(void **)(pmVar2 + 0x10),(FieldDescriptor *)&local_50,8);
joined_r0x0005462c:
        if (iVar1 == 0) goto LAB_00054608;
      }
      if (iVar1 < 0) {
        pmVar10 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    **)(pmVar2 + 0xc);
      }
      else {
        pmVar10 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    **)(pmVar2 + 8);
        pmVar4 = pmVar2;
      }
      pmVar2 = pmVar10;
    } while (pmVar10 !=
             (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)0x0);
    if (pmVar6 == pmVar4) goto LAB_00055676;
    uVar12 = *(uint *)(pmVar4 + 0x14);
    if (uVar12 < 8) {
      if (uVar12 != 0) {
        sVar7 = uVar12;
        goto LAB_0005465c;
      }
LAB_00054664:
      iVar1 = 8 - uVar12;
    }
    else {
      sVar7 = 8;
LAB_0005465c:
      iVar1 = memcmp((FieldDescriptor *)&local_50,*(void **)(pmVar4 + 0x10),sVar7);
      if (iVar1 == 0) goto LAB_00054664;
    }
    if (iVar1 < 0) goto LAB_00055676;
  }
  iVar1 = *(int *)(param_1 + 0x14);
  google::protobuf::compiler::java::GetType(param_1);
  if (0x7f < (uint)(iVar1 * 8)) {
    google::protobuf::io::CodedOutputStream::VarintSize32Fallback(iVar1 * 8);
  }
  google::protobuf::SimpleItoa_abi_cxx11_((int)local_74);
  pmVar2 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             **)(pmVar4 + 0x28);
  if (local_40 ==
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)&local_38) {
    if (local_3c != 0) {
      if (local_3c == 1) {
        *pmVar2 = local_38._0_1_;
        pmVar2 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   **)(pmVar4 + 0x28);
      }
      else {
        memcpy(pmVar2,(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                       *)&local_38,local_3c);
        pmVar2 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   **)(pmVar4 + 0x28);
      }
    }
    *(size_t *)(pmVar4 + 0x2c) = local_3c;
    pmVar2[local_3c] =
         (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          )0x0;
  }
  else {
    *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      **)(pmVar4 + 0x28) = local_40;
    if (pmVar2 == pmVar4 + 0x30) {
      *(size_t *)(pmVar4 + 0x2c) = local_3c;
      *(undefined4 *)(pmVar4 + 0x30) = local_38;
    }
    else {
      *(size_t *)(pmVar4 + 0x2c) = local_3c;
      uVar8 = *(undefined4 *)(pmVar4 + 0x30);
      *(undefined4 *)(pmVar4 + 0x30) = local_38;
      if (pmVar2 != (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                     *)0x0) {
        local_40 = pmVar2;
        local_38 = uVar8;
        goto LAB_000546d0;
      }
    }
    local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)&local_38;
  }
LAB_000546d0:
  local_3c = 0;
  *local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               )0x0;
  if (local_40 !=
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)&local_38) {
    operator_delete(local_40);
  }
  if (local_58 != (FieldDescriptor *)&local_50) {
    operator_delete(local_58);
  }
  local_38._0_1_ =
       (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
        )0x64;
  local_38._1_1_ = 'e';
  local_38._2_1_ = 'p';
  local_38._3_1_ = 'r';
  builtin_strncpy(acStack_34,"ecat",4);
  local_30 = 0x6f69;
  local_2e = 0x6e;
  local_3c = 0xb;
  local_2d = 0;
  pmVar4 = pmVar6;
  local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)&local_38;
  if (*(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
        **)(param_4 + 8) ==
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)0x0) {
LAB_0005563e:
    local_58 = local_74;
    pmVar4 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)std::
                _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                ::
                _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                          (param_4,pmVar4,&DAT_0007ee04,(string *)&local_58,auStack_5c);
    pmVar2 = pmVar4 + 0x28;
    if (*(char *)(*(int *)(param_1 + 0x38) + 0x26) == '\0') goto LAB_000547ca;
LAB_0005566a:
    pcVar9 = "@java.lang.Deprecated ";
  }
  else {
    pmVar2 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               **)(param_4 + 8);
    do {
      uVar12 = *(uint *)(pmVar2 + 0x14);
      if (uVar12 < 0xc) {
        if (uVar12 != 0) {
          iVar1 = memcmp(*(void **)(pmVar2 + 0x10),
                         (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                          *)&local_38,uVar12);
          goto joined_r0x0005474e;
        }
LAB_0005472a:
        iVar1 = uVar12 - 0xb;
      }
      else {
        iVar1 = memcmp(*(void **)(pmVar2 + 0x10),
                       (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                        *)&local_38,0xb);
joined_r0x0005474e:
        if (iVar1 == 0) goto LAB_0005472a;
      }
      if (iVar1 < 0) {
        pmVar10 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    **)(pmVar2 + 0xc);
      }
      else {
        pmVar10 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    **)(pmVar2 + 8);
        pmVar4 = pmVar2;
      }
      pmVar2 = pmVar10;
    } while (pmVar10 !=
             (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)0x0);
    if (pmVar6 == pmVar4) goto LAB_0005563e;
    uVar12 = *(uint *)(pmVar4 + 0x14);
    if (uVar12 < 0xb) {
      if (uVar12 != 0) {
        sVar7 = uVar12;
        goto LAB_000547a6;
      }
LAB_000547ae:
      iVar1 = 0xb - uVar12;
    }
    else {
      sVar7 = 0xb;
LAB_000547a6:
      iVar1 = memcmp((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                      *)&local_38,*(void **)(pmVar4 + 0x10),sVar7);
      if (iVar1 == 0) goto LAB_000547ae;
    }
    if (iVar1 < 0) goto LAB_0005563e;
    pmVar2 = pmVar4 + 0x28;
    if (*(char *)(*(int *)(param_1 + 0x38) + 0x26) != '\0') goto LAB_0005566a;
LAB_000547ca:
    pcVar9 = "";
  }
  std::__cxx11::string::_M_replace((uint)pmVar2,0,*(char **)(pmVar4 + 0x2c),(uint)pcVar9);
  if (local_40 !=
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)&local_38) {
    operator_delete(local_40);
  }
  local_38._0_1_ =
       (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
        )0x6f;
  local_38._1_1_ = 'n';
  local_38._2_1_ = '_';
  local_38._3_1_ = 'c';
  builtin_strncpy(acStack_34,"hang",4);
  local_30 = 0x6465;
  local_3c = 10;
  local_2e = 0;
  local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)&local_38;
  uVar12 = std::
           map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
           ::operator[](param_4,(string *)local_74);
  if (*(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x24) + 8) + 0x44) + 0x28) == 3) {
    pcVar9 = "";
  }
  else {
    pcVar9 = "onChanged();";
  }
  std::__cxx11::string::_M_replace(uVar12,0,*(char **)(uVar12 + 4),(uint)pcVar9);
  if (local_40 !=
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)&local_38) {
    operator_delete(local_40);
  }
  local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)&DAT_00000019;
  local_58 = (FieldDescriptor *)&local_50;
  pFVar5 = (FieldDescriptor *)std::__cxx11::string::_M_create((uint *)&local_58,(uint)local_74);
  pmVar2 = local_40;
  local_50 = local_40;
  *(undefined4 *)pFVar5 = 0x5f746567;
  *(undefined4 *)(pFVar5 + 4) = 0x5f736168;
  *(undefined4 *)(pFVar5 + 0xc) = 0x69625f64;
  *(undefined4 *)(pFVar5 + 8) = 0x6c656966;
  *(undefined4 *)(pFVar5 + 0x10) = 0x656d5f74;
  *(undefined4 *)(pFVar5 + 0x14) = 0x67617373;
  pFVar5[0x18] = (FieldDescriptor)'e';
  local_54 = local_40;
  pFVar5[(int)local_40] = (FieldDescriptor)0x0;
  pmVar4 = pmVar6;
  local_58 = pFVar5;
  if (*(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
        **)(param_4 + 8) ==
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)0x0) {
LAB_00055620:
    local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)&local_58;
    pmVar4 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)std::
                _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                ::
                _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                          (param_4,pmVar4,&DAT_0007ee04,local_74,auStack_5c);
  }
  else {
    pmVar10 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                **)(param_4 + 8);
    do {
      pmVar13 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                  **)(pmVar10 + 0x14);
      pmVar11 = pmVar13;
      if (pmVar2 <= pmVar13) {
        pmVar11 = pmVar2;
      }
      if ((pmVar11 ==
           (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            *)0x0) ||
         (iVar1 = memcmp(*(void **)(pmVar10 + 0x10),pFVar5,(size_t)pmVar11), iVar1 == 0)) {
        iVar1 = (int)pmVar13 - (int)pmVar2;
      }
      if (iVar1 < 0) {
        pmVar11 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    **)(pmVar10 + 0xc);
      }
      else {
        pmVar11 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    **)(pmVar10 + 8);
        pmVar4 = pmVar10;
      }
      pmVar10 = pmVar11;
    } while (pmVar11 !=
             (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)0x0);
    if (pmVar6 == pmVar4) goto LAB_00055620;
    pmVar11 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                **)(pmVar4 + 0x14);
    pmVar10 = pmVar2;
    if (pmVar11 <= pmVar2) {
      pmVar10 = pmVar11;
    }
    if ((pmVar10 ==
         (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          *)0x0) || (iVar1 = memcmp(pFVar5,*(void **)(pmVar4 + 0x10),(size_t)pmVar10), iVar1 == 0))
    {
      iVar1 = (int)pmVar2 - (int)pmVar11;
    }
    if (iVar1 < 0) goto LAB_00055620;
  }
  google::protobuf::compiler::java::GenerateGetBit_abi_cxx11_((java *)local_74,param_2);
  pmVar2 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             **)(pmVar4 + 0x28);
  if (local_40 ==
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)&local_38) {
    if (local_3c != 0) {
      if (local_3c == 1) {
        *pmVar2 = local_38._0_1_;
        pmVar2 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   **)(pmVar4 + 0x28);
      }
      else {
        memcpy(pmVar2,(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                       *)&local_38,local_3c);
        pmVar2 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   **)(pmVar4 + 0x28);
      }
    }
    *(size_t *)(pmVar4 + 0x2c) = local_3c;
    pmVar2[local_3c] =
         (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          )0x0;
  }
  else {
    *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      **)(pmVar4 + 0x28) = local_40;
    if (pmVar2 == pmVar4 + 0x30) {
      *(size_t *)(pmVar4 + 0x2c) = local_3c;
      *(undefined4 *)(pmVar4 + 0x30) = local_38;
    }
    else {
      *(size_t *)(pmVar4 + 0x2c) = local_3c;
      uVar8 = *(undefined4 *)(pmVar4 + 0x30);
      *(undefined4 *)(pmVar4 + 0x30) = local_38;
      if (pmVar2 != (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                     *)0x0) {
        local_40 = pmVar2;
        local_38 = uVar8;
        goto LAB_0005494a;
      }
    }
    local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)&local_38;
  }
LAB_0005494a:
  local_3c = 0;
  *local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               )0x0;
  if (local_40 !=
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)&local_38) {
    operator_delete(local_40);
  }
  if (local_58 != (FieldDescriptor *)&local_50) {
    operator_delete(local_58);
  }
  local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)&DAT_00000019;
  local_58 = (FieldDescriptor *)&local_50;
  pFVar5 = (FieldDescriptor *)std::__cxx11::string::_M_create((uint *)&local_58,(uint)local_74);
  pmVar2 = local_40;
  local_50 = local_40;
  *(undefined4 *)pFVar5 = 0x5f746573;
  *(undefined4 *)(pFVar5 + 4) = 0x5f736168;
  *(undefined4 *)(pFVar5 + 0xc) = 0x69625f64;
  *(undefined4 *)(pFVar5 + 8) = 0x6c656966;
  *(undefined4 *)(pFVar5 + 0x10) = 0x656d5f74;
  *(undefined4 *)(pFVar5 + 0x14) = 0x67617373;
  pFVar5[0x18] = (FieldDescriptor)'e';
  local_54 = local_40;
  pFVar5[(int)local_40] = (FieldDescriptor)0x0;
  pmVar4 = pmVar6;
  local_58 = pFVar5;
  if (*(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
        **)(param_4 + 8) ==
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)0x0) {
LAB_000555fe:
    local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)&local_58;
    pmVar4 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)std::
                _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                ::
                _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                          (param_4,pmVar4,&DAT_0007ee04,local_74,auStack_5c);
  }
  else {
    pmVar10 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                **)(param_4 + 8);
    do {
      pmVar13 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                  **)(pmVar10 + 0x14);
      pmVar11 = pmVar13;
      if (pmVar2 <= pmVar13) {
        pmVar11 = pmVar2;
      }
      if ((pmVar11 ==
           (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            *)0x0) ||
         (iVar1 = memcmp(*(void **)(pmVar10 + 0x10),pFVar5,(size_t)pmVar11), iVar1 == 0)) {
        iVar1 = (int)pmVar13 - (int)pmVar2;
      }
      if (iVar1 < 0) {
        pmVar11 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    **)(pmVar10 + 0xc);
      }
      else {
        pmVar11 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    **)(pmVar10 + 8);
        pmVar4 = pmVar10;
      }
      pmVar10 = pmVar11;
    } while (pmVar11 !=
             (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)0x0);
    if (pmVar6 == pmVar4) goto LAB_000555fe;
    pmVar11 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                **)(pmVar4 + 0x14);
    pmVar10 = pmVar2;
    if (pmVar11 <= pmVar2) {
      pmVar10 = pmVar11;
    }
    if ((pmVar10 ==
         (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          *)0x0) || (iVar1 = memcmp(pFVar5,*(void **)(pmVar4 + 0x10),(size_t)pmVar10), iVar1 == 0))
    {
      iVar1 = (int)pmVar2 - (int)pmVar11;
    }
    if (iVar1 < 0) goto LAB_000555fe;
  }
  google::protobuf::compiler::java::GenerateSetBit_abi_cxx11_((java *)local_74,param_2);
  pmVar2 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             **)(pmVar4 + 0x28);
  if (local_40 ==
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)&local_38) {
    if (local_3c != 0) {
      if (local_3c == 1) {
        *pmVar2 = local_38._0_1_;
        pmVar2 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   **)(pmVar4 + 0x28);
      }
      else {
        memcpy(pmVar2,(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                       *)&local_38,local_3c);
        pmVar2 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   **)(pmVar4 + 0x28);
      }
    }
    *(size_t *)(pmVar4 + 0x2c) = local_3c;
    pmVar2[local_3c] =
         (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          )0x0;
  }
  else {
    *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      **)(pmVar4 + 0x28) = local_40;
    if (pmVar2 == pmVar4 + 0x30) {
      *(size_t *)(pmVar4 + 0x2c) = local_3c;
      *(undefined4 *)(pmVar4 + 0x30) = local_38;
    }
    else {
      *(size_t *)(pmVar4 + 0x2c) = local_3c;
      uVar8 = *(undefined4 *)(pmVar4 + 0x30);
      *(undefined4 *)(pmVar4 + 0x30) = local_38;
      if (pmVar2 != (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                     *)0x0) {
        local_40 = pmVar2;
        local_38 = uVar8;
        goto LAB_00054a74;
      }
    }
    local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)&local_38;
  }
LAB_00054a74:
  local_3c = 0;
  *local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               )0x0;
  if (local_40 !=
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)&local_38) {
    operator_delete(local_40);
  }
  if (local_58 != (FieldDescriptor *)&local_50) {
    operator_delete(local_58);
  }
  local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)&DAT_00000019;
  local_58 = (FieldDescriptor *)&local_50;
  pFVar5 = (FieldDescriptor *)std::__cxx11::string::_M_create((uint *)&local_58,(uint)local_74);
  pmVar2 = local_40;
  local_50 = local_40;
  *(undefined4 *)pFVar5 = 0x5f746567;
  *(undefined4 *)(pFVar5 + 4) = 0x5f736168;
  *(undefined4 *)(pFVar5 + 0xc) = 0x69625f64;
  *(undefined4 *)(pFVar5 + 8) = 0x6c656966;
  *(undefined4 *)(pFVar5 + 0x10) = 0x75625f74;
  *(undefined4 *)(pFVar5 + 0x14) = 0x65646c69;
  pFVar5[0x18] = (FieldDescriptor)'r';
  local_54 = local_40;
  pFVar5[(int)local_40] = (FieldDescriptor)0x0;
  pmVar4 = pmVar6;
  local_58 = pFVar5;
  if (*(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
        **)(param_4 + 8) ==
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)0x0) {
LAB_000555dc:
    local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)&local_58;
    pmVar4 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)std::
                _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                ::
                _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                          (param_4,pmVar4,&DAT_0007ee04,local_74,auStack_5c);
  }
  else {
    pmVar10 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                **)(param_4 + 8);
    do {
      pmVar13 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                  **)(pmVar10 + 0x14);
      pmVar11 = pmVar13;
      if (pmVar2 <= pmVar13) {
        pmVar11 = pmVar2;
      }
      if ((pmVar11 ==
           (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            *)0x0) ||
         (iVar1 = memcmp(*(void **)(pmVar10 + 0x10),pFVar5,(size_t)pmVar11), iVar1 == 0)) {
        iVar1 = (int)pmVar13 - (int)pmVar2;
      }
      if (iVar1 < 0) {
        pmVar11 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    **)(pmVar10 + 0xc);
      }
      else {
        pmVar11 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    **)(pmVar10 + 8);
        pmVar4 = pmVar10;
      }
      pmVar10 = pmVar11;
    } while (pmVar11 !=
             (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)0x0);
    if (pmVar6 == pmVar4) goto LAB_000555dc;
    pmVar11 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                **)(pmVar4 + 0x14);
    pmVar10 = pmVar2;
    if (pmVar11 <= pmVar2) {
      pmVar10 = pmVar11;
    }
    if ((pmVar10 ==
         (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          *)0x0) || (iVar1 = memcmp(pFVar5,*(void **)(pmVar4 + 0x10),(size_t)pmVar10), iVar1 == 0))
    {
      iVar1 = (int)pmVar2 - (int)pmVar11;
    }
    if (iVar1 < 0) goto LAB_000555dc;
  }
  google::protobuf::compiler::java::GenerateGetBit_abi_cxx11_((java *)local_74,param_3);
  pmVar2 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             **)(pmVar4 + 0x28);
  if (local_40 ==
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)&local_38) {
    if (local_3c != 0) {
      if (local_3c == 1) {
        *pmVar2 = local_38._0_1_;
        pmVar2 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   **)(pmVar4 + 0x28);
      }
      else {
        memcpy(pmVar2,(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                       *)&local_38,local_3c);
        pmVar2 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   **)(pmVar4 + 0x28);
      }
    }
    *(size_t *)(pmVar4 + 0x2c) = local_3c;
    pmVar2[local_3c] =
         (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          )0x0;
  }
  else {
    *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      **)(pmVar4 + 0x28) = local_40;
    if (pmVar2 == pmVar4 + 0x30) {
      *(size_t *)(pmVar4 + 0x2c) = local_3c;
      *(undefined4 *)(pmVar4 + 0x30) = local_38;
    }
    else {
      *(size_t *)(pmVar4 + 0x2c) = local_3c;
      uVar8 = *(undefined4 *)(pmVar4 + 0x30);
      *(undefined4 *)(pmVar4 + 0x30) = local_38;
      if (pmVar2 != (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                     *)0x0) {
        local_40 = pmVar2;
        local_38 = uVar8;
        goto LAB_00054b9e;
      }
    }
    local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)&local_38;
  }
LAB_00054b9e:
  local_3c = 0;
  *local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               )0x0;
  if (local_40 !=
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)&local_38) {
    operator_delete(local_40);
  }
  if (local_58 != (FieldDescriptor *)&local_50) {
    operator_delete(local_58);
  }
  local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)&DAT_00000019;
  local_58 = (FieldDescriptor *)&local_50;
  pFVar5 = (FieldDescriptor *)std::__cxx11::string::_M_create((uint *)&local_58,(uint)local_74);
  pmVar2 = local_40;
  local_50 = local_40;
  *(undefined4 *)pFVar5 = 0x5f746573;
  *(undefined4 *)(pFVar5 + 4) = 0x5f736168;
  *(undefined4 *)(pFVar5 + 0xc) = 0x69625f64;
  *(undefined4 *)(pFVar5 + 8) = 0x6c656966;
  *(undefined4 *)(pFVar5 + 0x10) = 0x75625f74;
  *(undefined4 *)(pFVar5 + 0x14) = 0x65646c69;
  pFVar5[0x18] = (FieldDescriptor)'r';
  local_54 = local_40;
  pFVar5[(int)local_40] = (FieldDescriptor)0x0;
  pmVar4 = pmVar6;
  local_58 = pFVar5;
  if (*(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
        **)(param_4 + 8) ==
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)0x0) {
LAB_000555ba:
    local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)&local_58;
    pmVar4 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)std::
                _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                ::
                _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                          (param_4,pmVar4,&DAT_0007ee04,local_74,auStack_5c);
  }
  else {
    pmVar10 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                **)(param_4 + 8);
    do {
      pmVar13 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                  **)(pmVar10 + 0x14);
      pmVar11 = pmVar13;
      if (pmVar2 <= pmVar13) {
        pmVar11 = pmVar2;
      }
      if ((pmVar11 ==
           (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            *)0x0) ||
         (iVar1 = memcmp(*(void **)(pmVar10 + 0x10),pFVar5,(size_t)pmVar11), iVar1 == 0)) {
        iVar1 = (int)pmVar13 - (int)pmVar2;
      }
      if (iVar1 < 0) {
        pmVar11 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    **)(pmVar10 + 0xc);
      }
      else {
        pmVar11 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    **)(pmVar10 + 8);
        pmVar4 = pmVar10;
      }
      pmVar10 = pmVar11;
    } while (pmVar11 !=
             (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)0x0);
    if (pmVar6 == pmVar4) goto LAB_000555ba;
    pmVar11 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                **)(pmVar4 + 0x14);
    pmVar10 = pmVar2;
    if (pmVar11 <= pmVar2) {
      pmVar10 = pmVar11;
    }
    if ((pmVar10 ==
         (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          *)0x0) || (iVar1 = memcmp(pFVar5,*(void **)(pmVar4 + 0x10),(size_t)pmVar10), iVar1 == 0))
    {
      iVar1 = (int)pmVar2 - (int)pmVar11;
    }
    if (iVar1 < 0) goto LAB_000555ba;
  }
  google::protobuf::compiler::java::GenerateSetBit_abi_cxx11_((java *)local_74,param_3);
  pmVar2 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             **)(pmVar4 + 0x28);
  if (local_40 ==
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)&local_38) {
    if (local_3c != 0) {
      if (local_3c == 1) {
        *pmVar2 = local_38._0_1_;
        pmVar2 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   **)(pmVar4 + 0x28);
      }
      else {
        memcpy(pmVar2,(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                       *)&local_38,local_3c);
        pmVar2 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   **)(pmVar4 + 0x28);
      }
    }
    *(size_t *)(pmVar4 + 0x2c) = local_3c;
    pmVar2[local_3c] =
         (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          )0x0;
  }
  else {
    *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      **)(pmVar4 + 0x28) = local_40;
    if (pmVar2 == pmVar4 + 0x30) {
      *(size_t *)(pmVar4 + 0x2c) = local_3c;
      *(undefined4 *)(pmVar4 + 0x30) = local_38;
    }
    else {
      *(size_t *)(pmVar4 + 0x2c) = local_3c;
      uVar8 = *(undefined4 *)(pmVar4 + 0x30);
      *(undefined4 *)(pmVar4 + 0x30) = local_38;
      if (pmVar2 != (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                     *)0x0) {
        local_40 = pmVar2;
        local_38 = uVar8;
        goto LAB_00054cc8;
      }
    }
    local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)&local_38;
  }
LAB_00054cc8:
  local_3c = 0;
  *local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               )0x0;
  if (local_40 !=
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)&local_38) {
    operator_delete(local_40);
  }
  if (local_58 != (FieldDescriptor *)&local_50) {
    operator_delete(local_58);
  }
  local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)&DAT_0000001b;
  local_58 = (FieldDescriptor *)&local_50;
  pFVar5 = (FieldDescriptor *)std::__cxx11::string::_M_create((uint *)&local_58,(uint)local_74);
  pmVar2 = local_40;
  local_50 = local_40;
  *(undefined4 *)pFVar5 = 0x61656c63;
  *(undefined4 *)(pFVar5 + 4) = 0x61685f72;
  *(undefined4 *)(pFVar5 + 8) = 0x69665f73;
  *(undefined4 *)(pFVar5 + 0xc) = 0x5f646c65;
  *(undefined4 *)(pFVar5 + 0x10) = 0x5f746962;
  *(undefined4 *)(pFVar5 + 0x14) = 0x6c697562;
  *(undefined2 *)(pFVar5 + 0x18) = 0x6564;
  pFVar5[0x1a] = (FieldDescriptor)'r';
  local_54 = local_40;
  pFVar5[(int)local_40] = (FieldDescriptor)0x0;
  pmVar4 = pmVar6;
  local_58 = pFVar5;
  if (*(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
        **)(param_4 + 8) ==
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)0x0) {
LAB_0005559a:
    local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)&local_58;
    pmVar4 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)std::
                _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                ::
                _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                          (param_4,pmVar4,&DAT_0007ee04,local_74,auStack_5c);
  }
  else {
    pmVar10 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                **)(param_4 + 8);
    do {
      pmVar13 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                  **)(pmVar10 + 0x14);
      pmVar11 = pmVar13;
      if (pmVar2 <= pmVar13) {
        pmVar11 = pmVar2;
      }
      if ((pmVar11 ==
           (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            *)0x0) ||
         (iVar1 = memcmp(*(void **)(pmVar10 + 0x10),pFVar5,(size_t)pmVar11), iVar1 == 0)) {
        iVar1 = (int)pmVar13 - (int)pmVar2;
      }
      if (iVar1 < 0) {
        pmVar11 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    **)(pmVar10 + 0xc);
      }
      else {
        pmVar11 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    **)(pmVar10 + 8);
        pmVar4 = pmVar10;
      }
      pmVar10 = pmVar11;
    } while (pmVar11 !=
             (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)0x0);
    if (pmVar6 == pmVar4) goto LAB_0005559a;
    pmVar11 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                **)(pmVar4 + 0x14);
    pmVar10 = pmVar2;
    if (pmVar11 <= pmVar2) {
      pmVar10 = pmVar11;
    }
    if ((pmVar10 ==
         (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          *)0x0) || (iVar1 = memcmp(pFVar5,*(void **)(pmVar4 + 0x10),(size_t)pmVar10), iVar1 == 0))
    {
      iVar1 = (int)pmVar2 - (int)pmVar11;
    }
    if (iVar1 < 0) goto LAB_0005559a;
  }
  google::protobuf::compiler::java::GenerateClearBit_abi_cxx11_((java *)local_74,param_3);
  pmVar2 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             **)(pmVar4 + 0x28);
  if (local_40 ==
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)&local_38) {
    if (local_3c != 0) {
      if (local_3c == 1) {
        *pmVar2 = local_38._0_1_;
        pmVar2 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   **)(pmVar4 + 0x28);
      }
      else {
        memcpy(pmVar2,(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                       *)&local_38,local_3c);
        pmVar2 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   **)(pmVar4 + 0x28);
      }
    }
    *(size_t *)(pmVar4 + 0x2c) = local_3c;
    pmVar2[local_3c] =
         (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          )0x0;
  }
  else {
    *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      **)(pmVar4 + 0x28) = local_40;
    if (pmVar2 == pmVar4 + 0x30) {
      *(size_t *)(pmVar4 + 0x2c) = local_3c;
      *(undefined4 *)(pmVar4 + 0x30) = local_38;
    }
    else {
      *(size_t *)(pmVar4 + 0x2c) = local_3c;
      uVar8 = *(undefined4 *)(pmVar4 + 0x30);
      *(undefined4 *)(pmVar4 + 0x30) = local_38;
      if (pmVar2 != (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                     *)0x0) {
        local_40 = pmVar2;
        local_38 = uVar8;
        goto LAB_00054dfa;
      }
    }
    local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)&local_38;
  }
LAB_00054dfa:
  local_3c = 0;
  *local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               )0x0;
  if (local_40 !=
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)&local_38) {
    operator_delete(local_40);
  }
  if (local_58 != (FieldDescriptor *)&local_50) {
    operator_delete(local_58);
  }
  local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)&DAT_00000017;
  local_58 = (FieldDescriptor *)&local_50;
  local_58 = (FieldDescriptor *)std::__cxx11::string::_M_create((uint *)&local_58,(uint)local_74);
  local_50 = local_40;
  *(undefined4 *)local_58 = 0x5f746567;
  *(undefined4 *)(local_58 + 4) = 0x6174756d;
  *(undefined4 *)(local_58 + 0x10) = 0x6c697562;
  *(undefined4 *)(local_58 + 8) = 0x5f656c62;
  *(undefined4 *)(local_58 + 0xc) = 0x5f746962;
  *(undefined2 *)(local_58 + 0x14) = 0x6564;
  local_58[0x16] = (FieldDescriptor)'r';
  local_54 = local_40;
  local_58[(int)local_40] = (FieldDescriptor)0x0;
  puVar3 = (undefined4 *)
           std::
           map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
           ::operator[](param_4,(string *)&local_58);
  google::protobuf::compiler::java::GenerateGetBit_abi_cxx11_((java *)local_74,param_3);
  pmVar4 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            *)*puVar3;
  if (local_40 ==
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)&local_38) {
    if (local_3c != 0) {
      if (local_3c == 1) {
        *pmVar4 = local_38._0_1_;
        pmVar4 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                  *)*puVar3;
      }
      else {
        memcpy(pmVar4,(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                       *)&local_38,local_3c);
        pmVar4 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                  *)*puVar3;
      }
    }
    puVar3[1] = local_3c;
    pmVar4[local_3c] =
         (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          )0x0;
  }
  else {
    *puVar3 = local_40;
    if (pmVar4 == (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   *)(puVar3 + 2)) {
      puVar3[1] = local_3c;
      puVar3[2] = local_38;
    }
    else {
      puVar3[1] = local_3c;
      uVar8 = puVar3[2];
      puVar3[2] = local_38;
      if (pmVar4 != (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                     *)0x0) {
        local_40 = pmVar4;
        local_38 = uVar8;
        goto LAB_00054eb2;
      }
    }
    local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)&local_38;
  }
LAB_00054eb2:
  local_3c = 0;
  *local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               )0x0;
  if (local_40 !=
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)&local_38) {
    operator_delete(local_40);
  }
  if (local_58 != (FieldDescriptor *)&local_50) {
    operator_delete(local_58);
  }
  local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)&DAT_00000017;
  local_58 = (FieldDescriptor *)&local_50;
  local_58 = (FieldDescriptor *)std::__cxx11::string::_M_create((uint *)&local_58,(uint)local_74);
  local_50 = local_40;
  *(undefined4 *)local_58 = 0x5f746573;
  *(undefined4 *)(local_58 + 4) = 0x6174756d;
  *(undefined4 *)(local_58 + 0x10) = 0x6c697562;
  *(undefined4 *)(local_58 + 8) = 0x5f656c62;
  *(undefined4 *)(local_58 + 0xc) = 0x5f746962;
  *(undefined2 *)(local_58 + 0x14) = 0x6564;
  local_58[0x16] = (FieldDescriptor)'r';
  local_54 = local_40;
  local_58[(int)local_40] = (FieldDescriptor)0x0;
  puVar3 = (undefined4 *)
           std::
           map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
           ::operator[](param_4,(string *)&local_58);
  google::protobuf::compiler::java::GenerateSetBit_abi_cxx11_((java *)local_74,param_3);
  pmVar4 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            *)*puVar3;
  if (local_40 ==
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)&local_38) {
    if (local_3c != 0) {
      if (local_3c == 1) {
        *pmVar4 = local_38._0_1_;
        pmVar4 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                  *)*puVar3;
      }
      else {
        memcpy(pmVar4,(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                       *)&local_38,local_3c);
        pmVar4 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                  *)*puVar3;
      }
    }
    puVar3[1] = local_3c;
    pmVar4[local_3c] =
         (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          )0x0;
  }
  else {
    *puVar3 = local_40;
    if (pmVar4 == (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   *)(puVar3 + 2)) {
      puVar3[1] = local_3c;
      puVar3[2] = local_38;
    }
    else {
      puVar3[1] = local_3c;
      uVar8 = puVar3[2];
      puVar3[2] = local_38;
      if (pmVar4 != (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                     *)0x0) {
        local_40 = pmVar4;
        local_38 = uVar8;
        goto LAB_00054f6a;
      }
    }
    local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)&local_38;
  }
LAB_00054f6a:
  local_3c = 0;
  *local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               )0x0;
  if (local_40 !=
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)&local_38) {
    operator_delete(local_40);
  }
  if (local_58 != (FieldDescriptor *)&local_50) {
    operator_delete(local_58);
  }
  local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)&DAT_00000019;
  local_58 = (FieldDescriptor *)&local_50;
  pFVar5 = (FieldDescriptor *)std::__cxx11::string::_M_create((uint *)&local_58,(uint)local_74);
  pmVar2 = local_40;
  local_50 = local_40;
  *(undefined4 *)pFVar5 = 0x61656c63;
  *(undefined4 *)(pFVar5 + 4) = 0x756d5f72;
  *(undefined4 *)(pFVar5 + 0xc) = 0x69625f65;
  *(undefined4 *)(pFVar5 + 8) = 0x6c626174;
  *(undefined4 *)(pFVar5 + 0x10) = 0x75625f74;
  *(undefined4 *)(pFVar5 + 0x14) = 0x65646c69;
  pFVar5[0x18] = (FieldDescriptor)'r';
  local_54 = local_40;
  pFVar5[(int)local_40] = (FieldDescriptor)0x0;
  pmVar4 = pmVar6;
  local_58 = pFVar5;
  if (*(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
        **)(param_4 + 8) ==
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)0x0) {
LAB_0005557a:
    local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)&local_58;
    pmVar4 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)std::
                _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                ::
                _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                          (param_4,pmVar4,&DAT_0007ee04,local_74,auStack_5c);
  }
  else {
    pmVar10 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                **)(param_4 + 8);
    do {
      pmVar13 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                  **)(pmVar10 + 0x14);
      pmVar11 = pmVar13;
      if (pmVar2 <= pmVar13) {
        pmVar11 = pmVar2;
      }
      if ((pmVar11 ==
           (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            *)0x0) ||
         (iVar1 = memcmp(*(void **)(pmVar10 + 0x10),pFVar5,(size_t)pmVar11), iVar1 == 0)) {
        iVar1 = (int)pmVar13 - (int)pmVar2;
      }
      if (iVar1 < 0) {
        pmVar11 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    **)(pmVar10 + 0xc);
      }
      else {
        pmVar11 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    **)(pmVar10 + 8);
        pmVar4 = pmVar10;
      }
      pmVar10 = pmVar11;
    } while (pmVar11 !=
             (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)0x0);
    if (pmVar6 == pmVar4) goto LAB_0005557a;
    pmVar11 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                **)(pmVar4 + 0x14);
    pmVar10 = pmVar2;
    if (pmVar11 <= pmVar2) {
      pmVar10 = pmVar11;
    }
    if ((pmVar10 ==
         (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          *)0x0) || (iVar1 = memcmp(pFVar5,*(void **)(pmVar4 + 0x10),(size_t)pmVar10), iVar1 == 0))
    {
      iVar1 = (int)pmVar2 - (int)pmVar11;
    }
    if (iVar1 < 0) goto LAB_0005557a;
  }
  google::protobuf::compiler::java::GenerateClearBit_abi_cxx11_((java *)local_74,param_3);
  pmVar2 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             **)(pmVar4 + 0x28);
  if (local_40 ==
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)&local_38) {
    if (local_3c != 0) {
      if (local_3c == 1) {
        *pmVar2 = local_38._0_1_;
        pmVar2 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   **)(pmVar4 + 0x28);
      }
      else {
        memcpy(pmVar2,(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                       *)&local_38,local_3c);
        pmVar2 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   **)(pmVar4 + 0x28);
      }
    }
    *(size_t *)(pmVar4 + 0x2c) = local_3c;
    pmVar2[local_3c] =
         (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          )0x0;
  }
  else {
    *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      **)(pmVar4 + 0x28) = local_40;
    if (pmVar2 == pmVar4 + 0x30) {
      *(size_t *)(pmVar4 + 0x2c) = local_3c;
      *(undefined4 *)(pmVar4 + 0x30) = local_38;
    }
    else {
      *(size_t *)(pmVar4 + 0x2c) = local_3c;
      uVar8 = *(undefined4 *)(pmVar4 + 0x30);
      *(undefined4 *)(pmVar4 + 0x30) = local_38;
      if (pmVar2 != (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                     *)0x0) {
        local_40 = pmVar2;
        local_38 = uVar8;
        goto LAB_00055094;
      }
    }
    local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)&local_38;
  }
LAB_00055094:
  local_3c = 0;
  *local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               )0x0;
  if (local_40 !=
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)&local_38) {
    operator_delete(local_40);
  }
  if (local_58 != (FieldDescriptor *)&local_50) {
    operator_delete(local_58);
  }
  local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)&DAT_00000016;
  local_58 = (FieldDescriptor *)&local_50;
  pFVar5 = (FieldDescriptor *)std::__cxx11::string::_M_create((uint *)&local_58,(uint)local_74);
  pmVar2 = local_40;
  local_50 = local_40;
  *(undefined4 *)pFVar5 = 0x5f746567;
  *(undefined4 *)(pFVar5 + 4) = 0x6174756d;
  *(undefined4 *)(pFVar5 + 8) = 0x5f656c62;
  *(undefined4 *)(pFVar5 + 0xc) = 0x5f746962;
  *(undefined4 *)(pFVar5 + 0x10) = 0x73726170;
  *(undefined2 *)(pFVar5 + 0x14) = 0x7265;
  local_54 = local_40;
  pFVar5[(int)local_40] = (FieldDescriptor)0x0;
  pmVar4 = pmVar6;
  local_58 = pFVar5;
  if (*(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
        **)(param_4 + 8) ==
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)0x0) {
LAB_0005555a:
    local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)&local_58;
    pmVar4 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)std::
                _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                ::
                _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                          (param_4,pmVar4,&DAT_0007ee04,local_74,auStack_5c);
  }
  else {
    pmVar10 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                **)(param_4 + 8);
    do {
      pmVar13 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                  **)(pmVar10 + 0x14);
      pmVar11 = pmVar13;
      if (pmVar2 <= pmVar13) {
        pmVar11 = pmVar2;
      }
      if ((pmVar11 ==
           (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            *)0x0) ||
         (iVar1 = memcmp(*(void **)(pmVar10 + 0x10),pFVar5,(size_t)pmVar11), iVar1 == 0)) {
        iVar1 = (int)pmVar13 - (int)pmVar2;
      }
      if (iVar1 < 0) {
        pmVar11 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    **)(pmVar10 + 0xc);
      }
      else {
        pmVar11 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    **)(pmVar10 + 8);
        pmVar4 = pmVar10;
      }
      pmVar10 = pmVar11;
    } while (pmVar11 !=
             (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)0x0);
    if (pmVar6 == pmVar4) goto LAB_0005555a;
    pmVar11 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                **)(pmVar4 + 0x14);
    pmVar10 = pmVar2;
    if (pmVar11 <= pmVar2) {
      pmVar10 = pmVar11;
    }
    if ((pmVar10 ==
         (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          *)0x0) || (iVar1 = memcmp(pFVar5,*(void **)(pmVar4 + 0x10),(size_t)pmVar10), iVar1 == 0))
    {
      iVar1 = (int)pmVar2 - (int)pmVar11;
    }
    if (iVar1 < 0) goto LAB_0005555a;
  }
  google::protobuf::compiler::java::GenerateGetBitMutableLocal_abi_cxx11_((java *)local_74,param_3);
  pmVar2 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             **)(pmVar4 + 0x28);
  if (local_40 ==
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)&local_38) {
    if (local_3c != 0) {
      if (local_3c == 1) {
        *pmVar2 = local_38._0_1_;
        pmVar2 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   **)(pmVar4 + 0x28);
      }
      else {
        memcpy(pmVar2,(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                       *)&local_38,local_3c);
        pmVar2 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   **)(pmVar4 + 0x28);
      }
    }
    *(size_t *)(pmVar4 + 0x2c) = local_3c;
    pmVar2[local_3c] =
         (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          )0x0;
  }
  else {
    *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      **)(pmVar4 + 0x28) = local_40;
    if (pmVar2 == pmVar4 + 0x30) {
      *(size_t *)(pmVar4 + 0x2c) = local_3c;
      *(undefined4 *)(pmVar4 + 0x30) = local_38;
    }
    else {
      *(size_t *)(pmVar4 + 0x2c) = local_3c;
      uVar8 = *(undefined4 *)(pmVar4 + 0x30);
      *(undefined4 *)(pmVar4 + 0x30) = local_38;
      if (pmVar2 != (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                     *)0x0) {
        local_40 = pmVar2;
        local_38 = uVar8;
        goto LAB_000551ba;
      }
    }
    local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)&local_38;
  }
LAB_000551ba:
  local_3c = 0;
  *local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               )0x0;
  if (local_40 !=
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)&local_38) {
    operator_delete(local_40);
  }
  if (local_58 != (FieldDescriptor *)&local_50) {
    operator_delete(local_58);
  }
  local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)&DAT_00000016;
  local_58 = (FieldDescriptor *)&local_50;
  local_58 = (FieldDescriptor *)std::__cxx11::string::_M_create((uint *)&local_58,(uint)local_74);
  local_50 = local_40;
  *(undefined4 *)local_58 = 0x5f746573;
  *(undefined4 *)(local_58 + 4) = 0x6174756d;
  *(undefined4 *)(local_58 + 8) = 0x5f656c62;
  *(undefined4 *)(local_58 + 0x10) = 0x73726170;
  *(undefined4 *)(local_58 + 0xc) = 0x5f746962;
  *(undefined2 *)(local_58 + 0x14) = 0x7265;
  local_54 = local_40;
  local_58[(int)local_40] = (FieldDescriptor)0x0;
  puVar3 = (undefined4 *)
           std::
           map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
           ::operator[](param_4,(string *)&local_58);
  google::protobuf::compiler::java::GenerateSetBitMutableLocal_abi_cxx11_((java *)local_74,param_3);
  pmVar4 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            *)*puVar3;
  if (local_40 ==
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)&local_38) {
    if (local_3c != 0) {
      if (local_3c == 1) {
        *pmVar4 = local_38._0_1_;
        pmVar4 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                  *)*puVar3;
      }
      else {
        memcpy(pmVar4,(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                       *)&local_38,local_3c);
        pmVar4 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                  *)*puVar3;
      }
    }
    puVar3[1] = local_3c;
    pmVar4[local_3c] =
         (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          )0x0;
  }
  else {
    *puVar3 = local_40;
    if (pmVar4 == (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   *)(puVar3 + 2)) {
      puVar3[1] = local_3c;
      puVar3[2] = local_38;
    }
    else {
      puVar3[1] = local_3c;
      uVar8 = puVar3[2];
      puVar3[2] = local_38;
      if (pmVar4 != (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                     *)0x0) {
        local_40 = pmVar4;
        local_38 = uVar8;
        goto LAB_0005526a;
      }
    }
    local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)&local_38;
  }
LAB_0005526a:
  local_3c = 0;
  *local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               )0x0;
  if (local_40 !=
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)&local_38) {
    operator_delete(local_40);
  }
  if (local_58 != (FieldDescriptor *)&local_50) {
    operator_delete(local_58);
  }
  local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)&DAT_0000001c;
  local_58 = (FieldDescriptor *)&local_50;
  pFVar5 = (FieldDescriptor *)std::__cxx11::string::_M_create((uint *)&local_58,(uint)local_74);
  pmVar2 = local_40;
  local_50 = local_40;
  *(undefined4 *)pFVar5 = 0x5f746567;
  *(undefined4 *)(pFVar5 + 4) = 0x5f736168;
  *(undefined4 *)(pFVar5 + 8) = 0x6c656966;
  *(undefined4 *)(pFVar5 + 0xc) = 0x69625f64;
  *(undefined4 *)(pFVar5 + 0x10) = 0x72665f74;
  *(undefined4 *)(pFVar5 + 0x14) = 0x6c5f6d6f;
  *(undefined4 *)(pFVar5 + 0x18) = 0x6c61636f;
  local_54 = local_40;
  pFVar5[(int)local_40] = (FieldDescriptor)0x0;
  pmVar4 = pmVar6;
  local_58 = pFVar5;
  if (*(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
        **)(param_4 + 8) ==
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)0x0) {
LAB_0005553a:
    local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)&local_58;
    pmVar4 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)std::
                _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                ::
                _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                          (param_4,pmVar4,&DAT_0007ee04,local_74,auStack_5c);
  }
  else {
    pmVar10 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                **)(param_4 + 8);
    do {
      pmVar13 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                  **)(pmVar10 + 0x14);
      pmVar11 = pmVar13;
      if (pmVar2 <= pmVar13) {
        pmVar11 = pmVar2;
      }
      if ((pmVar11 ==
           (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            *)0x0) ||
         (iVar1 = memcmp(*(void **)(pmVar10 + 0x10),pFVar5,(size_t)pmVar11), iVar1 == 0)) {
        iVar1 = (int)pmVar13 - (int)pmVar2;
      }
      if (iVar1 < 0) {
        pmVar11 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    **)(pmVar10 + 0xc);
      }
      else {
        pmVar11 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    **)(pmVar10 + 8);
        pmVar4 = pmVar10;
      }
      pmVar10 = pmVar11;
    } while (pmVar11 !=
             (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)0x0);
    if (pmVar6 == pmVar4) goto LAB_0005553a;
    pmVar11 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                **)(pmVar4 + 0x14);
    pmVar10 = pmVar2;
    if (pmVar11 <= pmVar2) {
      pmVar10 = pmVar11;
    }
    if ((pmVar10 ==
         (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          *)0x0) || (iVar1 = memcmp(pFVar5,*(void **)(pmVar4 + 0x10),(size_t)pmVar10), iVar1 == 0))
    {
      iVar1 = (int)pmVar2 - (int)pmVar11;
    }
    if (iVar1 < 0) goto LAB_0005553a;
  }
  google::protobuf::compiler::java::GenerateGetBitFromLocal_abi_cxx11_((java *)local_74,param_3);
  pmVar2 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             **)(pmVar4 + 0x28);
  if (local_40 ==
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)&local_38) {
    if (local_3c != 0) {
      if (local_3c == 1) {
        *pmVar2 = local_38._0_1_;
        pmVar2 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   **)(pmVar4 + 0x28);
      }
      else {
        memcpy(pmVar2,(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                       *)&local_38,local_3c);
        pmVar2 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   **)(pmVar4 + 0x28);
      }
    }
    *(size_t *)(pmVar4 + 0x2c) = local_3c;
    pmVar2[local_3c] =
         (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          )0x0;
  }
  else {
    *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      **)(pmVar4 + 0x28) = local_40;
    if (pmVar2 == pmVar4 + 0x30) {
      *(size_t *)(pmVar4 + 0x2c) = local_3c;
      *(undefined4 *)(pmVar4 + 0x30) = local_38;
    }
    else {
      *(size_t *)(pmVar4 + 0x2c) = local_3c;
      uVar8 = *(undefined4 *)(pmVar4 + 0x30);
      *(undefined4 *)(pmVar4 + 0x30) = local_38;
      if (pmVar2 != (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                     *)0x0) {
        local_40 = pmVar2;
        local_38 = uVar8;
        goto LAB_00055390;
      }
    }
    local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)&local_38;
  }
LAB_00055390:
  local_3c = 0;
  *local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               )0x0;
  if (local_40 !=
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)&local_38) {
    operator_delete(local_40);
  }
  if (local_58 != (FieldDescriptor *)&local_50) {
    operator_delete(local_58);
  }
  local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)&DAT_0000001a;
  local_58 = (FieldDescriptor *)&local_50;
  pFVar5 = (FieldDescriptor *)std::__cxx11::string::_M_create((uint *)&local_58,(uint)local_74);
  pmVar4 = local_40;
  local_50 = local_40;
  *(undefined4 *)pFVar5 = 0x5f746573;
  *(undefined4 *)(pFVar5 + 4) = 0x5f736168;
  *(undefined4 *)(pFVar5 + 0xc) = 0x69625f64;
  *(undefined4 *)(pFVar5 + 8) = 0x6c656966;
  *(undefined4 *)(pFVar5 + 0x10) = 0x6f745f74;
  *(undefined4 *)(pFVar5 + 0x14) = 0x636f6c5f;
  *(undefined2 *)(pFVar5 + 0x18) = 0x6c61;
  local_54 = local_40;
  pFVar5[(int)local_40] = (FieldDescriptor)0x0;
  local_58 = pFVar5;
  if (*(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
        **)(param_4 + 8) ==
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)0x0) {
LAB_0005551a:
    local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)&local_58;
    pmVar2 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)std::
                _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                ::
                _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                          (param_4,pmVar6,&DAT_0007ee04,local_74,auStack_5c);
  }
  else {
    pmVar10 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                **)(param_4 + 8);
    pmVar2 = pmVar6;
    do {
      pmVar13 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                  **)(pmVar10 + 0x14);
      pmVar11 = pmVar13;
      if (pmVar4 <= pmVar13) {
        pmVar11 = pmVar4;
      }
      if ((pmVar11 ==
           (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            *)0x0) ||
         (iVar1 = memcmp(*(void **)(pmVar10 + 0x10),pFVar5,(size_t)pmVar11), iVar1 == 0)) {
        iVar1 = (int)pmVar13 - (int)pmVar4;
      }
      if (iVar1 < 0) {
        pmVar11 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    **)(pmVar10 + 0xc);
      }
      else {
        pmVar11 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    **)(pmVar10 + 8);
        pmVar2 = pmVar10;
      }
      pmVar10 = pmVar11;
    } while (pmVar11 !=
             (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)0x0);
    bVar14 = pmVar6 == pmVar2;
    pmVar6 = pmVar2;
    if (bVar14) goto LAB_0005551a;
    pmVar11 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                **)(pmVar2 + 0x14);
    pmVar10 = pmVar4;
    if (pmVar11 <= pmVar4) {
      pmVar10 = pmVar11;
    }
    if ((pmVar10 ==
         (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          *)0x0) || (iVar1 = memcmp(pFVar5,*(void **)(pmVar2 + 0x10),(size_t)pmVar10), iVar1 == 0))
    {
      iVar1 = (int)pmVar4 - (int)pmVar11;
    }
    if (iVar1 < 0) goto LAB_0005551a;
  }
  google::protobuf::compiler::java::GenerateSetBitToLocal_abi_cxx11_((java *)local_74,param_2);
  pmVar4 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             **)(pmVar2 + 0x28);
  if (local_40 ==
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)&local_38) {
    if (local_3c != 0) {
      if (local_3c == 1) {
        *pmVar4 = local_38._0_1_;
        pmVar4 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   **)(pmVar2 + 0x28);
      }
      else {
        memcpy(pmVar4,(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                       *)&local_38,local_3c);
        pmVar4 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   **)(pmVar2 + 0x28);
      }
    }
    *(size_t *)(pmVar2 + 0x2c) = local_3c;
    pmVar4[local_3c] =
         (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          )0x0;
  }
  else {
    *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      **)(pmVar2 + 0x28) = local_40;
    if (pmVar4 == pmVar2 + 0x30) {
      *(size_t *)(pmVar2 + 0x2c) = local_3c;
      *(undefined4 *)(pmVar2 + 0x30) = local_38;
    }
    else {
      *(size_t *)(pmVar2 + 0x2c) = local_3c;
      uVar8 = *(undefined4 *)(pmVar2 + 0x30);
      *(undefined4 *)(pmVar2 + 0x30) = local_38;
      if (pmVar4 != (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                     *)0x0) {
        local_40 = pmVar4;
        local_38 = uVar8;
        goto LAB_000554f6;
      }
    }
    local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)&local_38;
  }
LAB_000554f6:
  local_3c = 0;
  *local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               )0x0;
  if (local_40 !=
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)&local_38) {
    operator_delete(local_40);
  }
  if (local_58 != (FieldDescriptor *)&local_50) {
    operator_delete(local_58);
  }
  return;
}
