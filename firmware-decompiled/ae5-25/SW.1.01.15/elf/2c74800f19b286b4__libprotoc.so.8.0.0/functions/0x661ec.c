// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 google::protobuf::compiler::java::UnderscoresToCamelCase_abi_cxx11_、memcpy、operator_delete、std::__cxx11::string::_M_create、google::protobuf::compiler::java::UnderscoresToCapitalizedCamelCase_abi_cxx11_，使用字符串 "y_li"，并访问全局量 LAB_…
// 名称：FUN_000661ec
// 地址：0x661ec
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

void FUN_000661ec(FieldDescriptor *param_1,int param_2,int param_3,
                 map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                 *param_4)

{
  undefined4 *puVar1;
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *pmVar2;
  int iVar3;
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *pmVar4;
  undefined4 *puVar5;
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *pmVar6;
  FieldDescriptor *pFVar7;
  size_t sVar8;
  undefined4 uVar9;
  FieldDescriptor *pFVar10;
  char *pcVar11;
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *pmVar12;
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *pmVar13;
  uint uVar14;
  FieldDescriptor *pFVar15;
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *pmVar16;
  bool bVar17;
  char *local_70;
  undefined4 local_6c;
  char local_68 [16];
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
  FieldDescriptor *local_3c;
  FieldDescriptor *local_38;
  char acStack_34 [4];
  undefined4 local_30;
  undefined4 uStack_2c;

  local_50 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)0x656d616e;
  local_54 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)0x4;
  local_4c = local_4c & 0xffffff00;
  local_58 = (FieldDescriptor *)&local_50;
  puVar1 = (undefined4 *)
           std::
           map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
           ::operator[](param_4,(string *)&local_58);
  google::protobuf::compiler::java::UnderscoresToCamelCase_abi_cxx11_((FieldDescriptor *)&local_40);
  pmVar2 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            *)*puVar1;
  if (local_40 ==
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)&local_38) {
    if (local_3c != (FieldDescriptor *)0x0) {
      if (local_3c == (FieldDescriptor *)0x1) {
        *pmVar2 = local_38._0_1_;
        pmVar2 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                  *)*puVar1;
      }
      else {
        memcpy(pmVar2,(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                       *)&local_38,(size_t)local_3c);
        pmVar2 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                  *)*puVar1;
      }
    }
    puVar1[1] = local_3c;
    pmVar2[(int)local_3c] =
         (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          )0x0;
  }
  else {
    *puVar1 = local_40;
    if (pmVar2 == (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   *)(puVar1 + 2)) {
      puVar1[1] = local_3c;
      puVar1[2] = local_38;
    }
    else {
      puVar1[1] = local_3c;
      uVar9 = puVar1[2];
      puVar1[2] = local_38;
      if (pmVar2 != (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                     *)0x0) {
        local_40 = pmVar2;
        local_38 = (FieldDescriptor *)uVar9;
        goto LAB_00066270;
      }
    }
    local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)&local_38;
  }
LAB_00066270:
  local_3c = (FieldDescriptor *)0x0;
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
  local_58 = (FieldDescriptor *)std::__cxx11::string::_M_create((uint *)&local_58,(uint)&local_40);
  local_50 = local_40;
  *(undefined4 *)local_58 = 0x69706163;
  *(undefined4 *)(local_58 + 4) = 0x696c6174;
  *(undefined4 *)(local_58 + 8) = 0x5f64657a;
  *(undefined4 *)(local_58 + 0xc) = 0x656d616e;
  local_54 = local_40;
  local_58[(int)local_40] = (FieldDescriptor)0x0;
  puVar1 = (undefined4 *)
           std::
           map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
           ::operator[](param_4,(string *)&local_58);
  google::protobuf::compiler::java::UnderscoresToCapitalizedCamelCase_abi_cxx11_
            ((FieldDescriptor *)&local_40);
  pmVar2 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            *)*puVar1;
  if (local_40 ==
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)&local_38) {
    if (local_3c != (FieldDescriptor *)0x0) {
      if (local_3c == (FieldDescriptor *)0x1) {
        *pmVar2 = local_38._0_1_;
        pmVar2 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                  *)*puVar1;
      }
      else {
        memcpy(pmVar2,(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                       *)&local_38,(size_t)local_3c);
        pmVar2 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                  *)*puVar1;
      }
    }
    puVar1[1] = local_3c;
    pmVar2[(int)local_3c] =
         (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          )0x0;
  }
  else {
    *puVar1 = local_40;
    if (pmVar2 == (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   *)(puVar1 + 2)) {
      puVar1[1] = local_3c;
      puVar1[2] = local_38;
    }
    else {
      puVar1[1] = local_3c;
      uVar9 = puVar1[2];
      puVar1[2] = local_38;
      if (pmVar2 != (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                     *)0x0) {
        local_40 = pmVar2;
        local_38 = (FieldDescriptor *)uVar9;
        goto LAB_00066310;
      }
    }
    local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)&local_38;
  }
LAB_00066310:
  local_3c = (FieldDescriptor *)0x0;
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
  pmVar6 = param_4 + 4;
  local_44 = 0x65;
  local_54 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)0xd;
  local_43 = 0;
  pmVar2 = pmVar6;
  if (*(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
        **)(param_4 + 8) ==
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)0x0) {
    local_58 = (FieldDescriptor *)&local_50;
LAB_000677e6:
    local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)&local_58;
    pmVar2 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)std::
                _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                ::
                _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                          (param_4,pmVar2,&DAT_00089640,(FieldDescriptor *)&local_40,&local_70);
  }
  else {
    pmVar4 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               **)(param_4 + 8);
    local_58 = (FieldDescriptor *)&local_50;
    do {
      uVar14 = *(uint *)(pmVar4 + 0x14);
      if (uVar14 < 0xe) {
        if (uVar14 != 0) {
          iVar3 = memcmp(*(void **)(pmVar4 + 0x10),(FieldDescriptor *)&local_50,uVar14);
          goto joined_r0x00066394;
        }
LAB_00066370:
        iVar3 = uVar14 - 0xd;
      }
      else {
        iVar3 = memcmp(*(void **)(pmVar4 + 0x10),(FieldDescriptor *)&local_50,0xd);
joined_r0x00066394:
        if (iVar3 == 0) goto LAB_00066370;
      }
      if (iVar3 < 0) {
        pmVar12 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    **)(pmVar4 + 0xc);
      }
      else {
        pmVar12 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    **)(pmVar4 + 8);
        pmVar2 = pmVar4;
      }
      pmVar4 = pmVar12;
    } while (pmVar12 !=
             (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)0x0);
    if (pmVar6 == pmVar2) goto LAB_000677e6;
    uVar14 = *(uint *)(pmVar2 + 0x14);
    if (uVar14 < 0xd) {
      if (uVar14 != 0) {
        sVar8 = uVar14;
        goto LAB_000663d8;
      }
LAB_000663e0:
      iVar3 = 0xd - uVar14;
    }
    else {
      sVar8 = 0xd;
LAB_000663d8:
      iVar3 = memcmp((FieldDescriptor *)&local_50,*(void **)(pmVar2 + 0x10),sVar8);
      if (iVar3 == 0) goto LAB_000663e0;
    }
    if (iVar3 < 0) goto LAB_000677e6;
  }
  google::protobuf::compiler::java::FieldConstantName_abi_cxx11_((FieldDescriptor *)&local_40);
  pmVar4 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             **)(pmVar2 + 0x28);
  if (local_40 ==
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)&local_38) {
    if (local_3c != (FieldDescriptor *)0x0) {
      if (local_3c == (FieldDescriptor *)0x1) {
        *pmVar4 = local_38._0_1_;
        pmVar4 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   **)(pmVar2 + 0x28);
      }
      else {
        memcpy(pmVar4,(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                       *)&local_38,(size_t)local_3c);
        pmVar4 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   **)(pmVar2 + 0x28);
      }
    }
    *(FieldDescriptor **)(pmVar2 + 0x2c) = local_3c;
    pmVar4[(int)local_3c] =
         (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          )0x0;
  }
  else {
    *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      **)(pmVar2 + 0x28) = local_40;
    if (pmVar4 == pmVar2 + 0x30) {
      *(FieldDescriptor **)(pmVar2 + 0x2c) = local_3c;
      *(FieldDescriptor **)(pmVar2 + 0x30) = local_38;
    }
    else {
      *(FieldDescriptor **)(pmVar2 + 0x2c) = local_3c;
      uVar9 = *(undefined4 *)(pmVar2 + 0x30);
      *(FieldDescriptor **)(pmVar2 + 0x30) = local_38;
      if (pmVar4 != (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                     *)0x0) {
        local_40 = pmVar4;
        local_38 = (FieldDescriptor *)uVar9;
        goto LAB_00066426;
      }
    }
    local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)&local_38;
  }
LAB_00066426:
  local_3c = (FieldDescriptor *)0x0;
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
  pmVar2 = pmVar6;
  local_58 = (FieldDescriptor *)&local_50;
  if (*(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
        **)(param_4 + 8) ==
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)0x0) {
LAB_000677c4:
    local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)&local_58;
    pmVar2 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)std::
                _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                ::
                _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                          (param_4,pmVar2,&DAT_00089640,(FieldDescriptor *)&local_40,&local_70);
  }
  else {
    pmVar4 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               **)(param_4 + 8);
    do {
      uVar14 = *(uint *)(pmVar4 + 0x14);
      if (uVar14 < 7) {
        if (uVar14 != 0) {
          iVar3 = memcmp(*(void **)(pmVar4 + 0x10),(FieldDescriptor *)&local_50,uVar14);
          goto joined_r0x0006649e;
        }
LAB_0006647c:
        iVar3 = uVar14 - 6;
      }
      else {
        iVar3 = memcmp(*(void **)(pmVar4 + 0x10),(FieldDescriptor *)&local_50,6);
joined_r0x0006649e:
        if (iVar3 == 0) goto LAB_0006647c;
      }
      if (iVar3 < 0) {
        pmVar12 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    **)(pmVar4 + 0xc);
      }
      else {
        pmVar12 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    **)(pmVar4 + 8);
        pmVar2 = pmVar4;
      }
      pmVar4 = pmVar12;
    } while (pmVar12 !=
             (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)0x0);
    if (pmVar6 == pmVar2) goto LAB_000677c4;
    uVar14 = *(uint *)(pmVar2 + 0x14);
    if (uVar14 < 6) {
      if (uVar14 != 0) {
        sVar8 = uVar14;
        goto LAB_000664d0;
      }
LAB_000664d8:
      iVar3 = 6 - uVar14;
    }
    else {
      sVar8 = 6;
LAB_000664d0:
      iVar3 = memcmp((FieldDescriptor *)&local_50,*(void **)(pmVar2 + 0x10),sVar8);
      if (iVar3 == 0) goto LAB_000664d8;
    }
    if (iVar3 < 0) goto LAB_000677c4;
  }
  google::protobuf::SimpleItoa_abi_cxx11_((int)&local_40);
  pmVar4 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             **)(pmVar2 + 0x28);
  if (local_40 ==
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)&local_38) {
    if (local_3c != (FieldDescriptor *)0x0) {
      if (local_3c == (FieldDescriptor *)0x1) {
        *pmVar4 = local_38._0_1_;
        pmVar4 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   **)(pmVar2 + 0x28);
      }
      else {
        memcpy(pmVar4,(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                       *)&local_38,(size_t)local_3c);
        pmVar4 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   **)(pmVar2 + 0x28);
      }
    }
    *(FieldDescriptor **)(pmVar2 + 0x2c) = local_3c;
    pmVar4[(int)local_3c] =
         (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          )0x0;
  }
  else {
    *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      **)(pmVar2 + 0x28) = local_40;
    if (pmVar4 == pmVar2 + 0x30) {
      *(FieldDescriptor **)(pmVar2 + 0x2c) = local_3c;
      *(FieldDescriptor **)(pmVar2 + 0x30) = local_38;
    }
    else {
      *(FieldDescriptor **)(pmVar2 + 0x2c) = local_3c;
      uVar9 = *(undefined4 *)(pmVar2 + 0x30);
      *(FieldDescriptor **)(pmVar2 + 0x30) = local_38;
      if (pmVar4 != (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                     *)0x0) {
        local_40 = pmVar4;
        local_38 = (FieldDescriptor *)uVar9;
        goto LAB_00066520;
      }
    }
    local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)&local_38;
  }
LAB_00066520:
  local_3c = (FieldDescriptor *)0x0;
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
  local_38 = (FieldDescriptor *)0x74706d65;
  builtin_strncpy(acStack_34,"y_li",4);
  local_3c = (FieldDescriptor *)0xa;
  local_30 = CONCAT13(local_30._3_1_,0x7473);
  pmVar2 = pmVar6;
  local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)&local_38;
  if (*(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
        **)(param_4 + 8) ==
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)0x0) {
LAB_0006774e:
    local_58 = (FieldDescriptor *)&local_40;
    pmVar2 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)std::
                _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                ::
                _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                          (param_4,pmVar2,&DAT_00089640,(string *)&local_58,&local_70);
  }
  else {
    pmVar4 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               **)(param_4 + 8);
    do {
      uVar14 = *(uint *)(pmVar4 + 0x14);
      if (uVar14 < 0xb) {
        if (uVar14 != 0) {
          iVar3 = memcmp(*(void **)(pmVar4 + 0x10),
                         (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                          *)&local_38,uVar14);
          goto joined_r0x0006659c;
        }
LAB_00066578:
        iVar3 = uVar14 - 10;
      }
      else {
        iVar3 = memcmp(*(void **)(pmVar4 + 0x10),
                       (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                        *)&local_38,10);
joined_r0x0006659c:
        if (iVar3 == 0) goto LAB_00066578;
      }
      if (iVar3 < 0) {
        pmVar12 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    **)(pmVar4 + 0xc);
      }
      else {
        pmVar12 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    **)(pmVar4 + 8);
        pmVar2 = pmVar4;
      }
      pmVar4 = pmVar12;
    } while (pmVar12 !=
             (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)0x0);
    if (pmVar6 == pmVar2) goto LAB_0006774e;
    uVar14 = *(uint *)(pmVar2 + 0x14);
    if (uVar14 < 10) {
      if (uVar14 != 0) {
        sVar8 = uVar14;
        goto LAB_000665ce;
      }
LAB_000665d6:
      iVar3 = 10 - uVar14;
    }
    else {
      sVar8 = 10;
LAB_000665ce:
      iVar3 = memcmp((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                      *)&local_38,*(void **)(pmVar2 + 0x10),sVar8);
      if (iVar3 == 0) goto LAB_000665d6;
    }
    if (iVar3 < 0) goto LAB_0006774e;
  }
  std::__cxx11::string::_M_replace((uint)(pmVar2 + 0x28),0,*(char **)(pmVar2 + 0x2c),0x89610);
  if (local_40 !=
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)&local_38) {
    operator_delete(local_40);
  }
  local_54 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)0x7;
  local_50 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)0x61666564;
  local_4c = 0x746c75;
  local_58 = (FieldDescriptor *)&local_50;
  puVar1 = (undefined4 *)
           std::
           map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
           ::operator[](param_4,(string *)&local_58);
  google::protobuf::compiler::java::DefaultValue_abi_cxx11_((java *)&local_40,param_1);
  pmVar2 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            *)*puVar1;
  if (local_40 ==
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)&local_38) {
    if (local_3c != (FieldDescriptor *)0x0) {
      if (local_3c == (FieldDescriptor *)0x1) {
        *pmVar2 = local_38._0_1_;
        pmVar2 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                  *)*puVar1;
      }
      else {
        memcpy(pmVar2,(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                       *)&local_38,(size_t)local_3c);
        pmVar2 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                  *)*puVar1;
      }
    }
    puVar1[1] = local_3c;
    pmVar2[(int)local_3c] =
         (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          )0x0;
  }
  else {
    *puVar1 = local_40;
    if (pmVar2 == (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   *)(puVar1 + 2)) {
      puVar1[1] = local_3c;
      puVar1[2] = local_38;
    }
    else {
      puVar1[1] = local_3c;
      uVar9 = puVar1[2];
      puVar1[2] = local_38;
      if (pmVar2 != (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                     *)0x0) {
        local_40 = pmVar2;
        local_38 = (FieldDescriptor *)uVar9;
        goto LAB_0006666a;
      }
    }
    local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)&local_38;
  }
LAB_0006666a:
  local_3c = (FieldDescriptor *)0x0;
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
  local_6c = 0xc;
  builtin_strncpy(local_68,"default_init",0xd);
  local_70 = local_68;
  puVar1 = (undefined4 *)
           std::
           map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
           ::operator[](param_4,(string *)&local_70);
  google::protobuf::compiler::java::DefaultValue_abi_cxx11_((java *)&local_58,param_1);
  puVar5 = (undefined4 *)std::__cxx11::string::_M_replace((uint)&local_58,0,(char *)0x0,0x86f5c);
  pmVar2 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            *)(puVar5 + 2);
  if ((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)*puVar5 == pmVar2) {
    local_38 = *(FieldDescriptor **)pmVar2;
    acStack_34 = (char  [4])puVar5[3];
    local_30 = puVar5[4];
    uStack_2c = puVar5[5];
    local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)&local_38;
  }
  else {
    local_38 = (FieldDescriptor *)puVar5[2];
    local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)*puVar5;
  }
  local_3c = (FieldDescriptor *)puVar5[1];
  *puVar5 = pmVar2;
  *(undefined1 *)(puVar5 + 2) = 0;
  pmVar2 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            *)*puVar1;
  puVar5[1] = 0;
  if (local_40 ==
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)&local_38) {
    if (local_3c != (FieldDescriptor *)0x0) {
      if (local_3c == (FieldDescriptor *)0x1) {
        *pmVar2 = local_38._0_1_;
        pmVar2 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                  *)*puVar1;
      }
      else {
        memcpy(pmVar2,(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                       *)&local_38,(size_t)local_3c);
        pmVar2 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                  *)*puVar1;
      }
    }
    puVar1[1] = local_3c;
    pmVar2[(int)local_3c] =
         (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          )0x0;
  }
  else {
    if (pmVar2 == (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   *)(puVar1 + 2)) {
      *puVar1 = local_40;
      puVar1[1] = local_3c;
      puVar1[2] = local_38;
    }
    else {
      *puVar1 = local_40;
      uVar9 = puVar1[2];
      puVar1[1] = local_3c;
      puVar1[2] = local_38;
      if (pmVar2 != (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                     *)0x0) {
        local_40 = pmVar2;
        local_38 = (FieldDescriptor *)uVar9;
        goto LAB_0006672c;
      }
    }
    local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)&local_38;
  }
LAB_0006672c:
  local_3c = (FieldDescriptor *)0x0;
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
  if (local_70 != local_68) {
    operator_delete(local_70);
  }
  local_58 = (FieldDescriptor *)&DAT_00000010;
  local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)&local_38;
  pmVar4 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            *)std::__cxx11::string::_M_create((uint *)&local_40,(uint)&local_58);
  pFVar10 = local_58;
  local_38 = local_58;
  *(undefined4 *)pmVar4 = 0x69706163;
  *(undefined4 *)(pmVar4 + 4) = 0x696c6174;
  *(undefined4 *)(pmVar4 + 8) = 0x5f64657a;
  *(undefined4 *)(pmVar4 + 0xc) = 0x65707974;
  local_3c = local_58;
  pmVar4[(int)local_58] =
       (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
        )0x0;
  pmVar2 = pmVar6;
  local_40 = pmVar4;
  if (*(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
        **)(param_4 + 8) ==
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)0x0) {
LAB_00067732:
    local_58 = (FieldDescriptor *)&local_40;
    pmVar2 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)std::
                _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                ::
                _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                          (param_4,pmVar2,&DAT_00089640,(string *)&local_58,(string *)&local_70);
  }
  else {
    pmVar12 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                **)(param_4 + 8);
    do {
      pFVar15 = *(FieldDescriptor **)(pmVar12 + 0x14);
      pFVar7 = pFVar15;
      if (pFVar10 <= pFVar15) {
        pFVar7 = pFVar10;
      }
      if ((pFVar7 == (FieldDescriptor *)0x0) ||
         (iVar3 = memcmp(*(void **)(pmVar12 + 0x10),pmVar4,(size_t)pFVar7), iVar3 == 0)) {
        iVar3 = (int)pFVar15 - (int)pFVar10;
      }
      if (iVar3 < 0) {
        pmVar13 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    **)(pmVar12 + 0xc);
      }
      else {
        pmVar13 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    **)(pmVar12 + 8);
        pmVar2 = pmVar12;
      }
      pmVar12 = pmVar13;
    } while (pmVar13 !=
             (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)0x0);
    if (pmVar6 == pmVar2) goto LAB_00067732;
    pFVar15 = *(FieldDescriptor **)(pmVar2 + 0x14);
    pFVar7 = pFVar10;
    if (pFVar15 <= pFVar10) {
      pFVar7 = pFVar15;
    }
    if ((pFVar7 == (FieldDescriptor *)0x0) ||
       (iVar3 = memcmp(pmVar4,*(void **)(pmVar2 + 0x10),(size_t)pFVar7), iVar3 == 0)) {
      iVar3 = (int)pFVar10 - (int)pFVar15;
    }
    if (iVar3 < 0) goto LAB_00067732;
  }
  std::__cxx11::string::_M_replace((uint)(pmVar2 + 0x28),0,*(char **)(pmVar2 + 0x2c),0x800a0);
  if (local_40 !=
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)&local_38) {
    operator_delete(local_40);
  }
  local_54 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)0x3;
  local_50 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)0x676174;
  local_58 = (FieldDescriptor *)&local_50;
  puVar1 = (undefined4 *)
           std::
           map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
           ::operator[](param_4,(string *)&local_58);
  google::protobuf::SimpleItoa_abi_cxx11_((uint)&local_40);
  pmVar2 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            *)*puVar1;
  if (local_40 ==
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)&local_38) {
    if (local_3c != (FieldDescriptor *)0x0) {
      if (local_3c == (FieldDescriptor *)0x1) {
        *pmVar2 = local_38._0_1_;
        pmVar2 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                  *)*puVar1;
      }
      else {
        memcpy(pmVar2,(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                       *)&local_38,(size_t)local_3c);
        pmVar2 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                  *)*puVar1;
      }
    }
    puVar1[1] = local_3c;
    pmVar2[(int)local_3c] =
         (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          )0x0;
  }
  else {
    *puVar1 = local_40;
    if (pmVar2 == (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   *)(puVar1 + 2)) {
      puVar1[1] = local_3c;
      puVar1[2] = local_38;
    }
    else {
      puVar1[1] = local_3c;
      pFVar10 = (FieldDescriptor *)puVar1[2];
      puVar1[2] = local_38;
      if (pmVar2 != (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                     *)0x0) {
        local_40 = pmVar2;
        local_38 = pFVar10;
        goto LAB_000668b0;
      }
    }
    local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)&local_38;
  }
LAB_000668b0:
  local_3c = (FieldDescriptor *)0x0;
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
  local_58 = (FieldDescriptor *)&local_50;
  puVar1 = (undefined4 *)
           std::
           map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
           ::operator[](param_4,(string *)&local_58);
  iVar3 = *(int *)(param_1 + 0x14);
  google::protobuf::compiler::java::GetType(param_1);
  if (0x7f < (uint)(iVar3 * 8)) {
    google::protobuf::io::CodedOutputStream::VarintSize32Fallback(iVar3 * 8);
  }
  google::protobuf::SimpleItoa_abi_cxx11_((int)&local_40);
  pmVar2 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            *)*puVar1;
  if (local_40 ==
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)&local_38) {
    if (local_3c != (FieldDescriptor *)0x0) {
      if (local_3c == (FieldDescriptor *)0x1) {
        *pmVar2 = local_38._0_1_;
        pmVar2 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                  *)*puVar1;
      }
      else {
        memcpy(pmVar2,(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                       *)&local_38,(size_t)local_3c);
        pmVar2 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                  *)*puVar1;
      }
    }
    puVar1[1] = local_3c;
    pmVar2[(int)local_3c] =
         (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          )0x0;
  }
  else {
    *puVar1 = local_40;
    if (pmVar2 == (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   *)(puVar1 + 2)) {
      puVar1[1] = local_3c;
      puVar1[2] = local_38;
    }
    else {
      puVar1[1] = local_3c;
      pFVar10 = (FieldDescriptor *)puVar1[2];
      puVar1[2] = local_38;
      if (pmVar2 != (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                     *)0x0) {
        local_40 = pmVar2;
        local_38 = pFVar10;
        goto LAB_00066952;
      }
    }
    local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)&local_38;
  }
LAB_00066952:
  local_3c = (FieldDescriptor *)0x0;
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
  local_38 = (FieldDescriptor *)0x6c6c756e;
  builtin_strncpy(acStack_34,"_che",4);
  local_3c = (FieldDescriptor *)0xa;
  local_30 = CONCAT13(local_30._3_1_,0x6b63);
  local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)&local_38;
  uVar14 = std::
           map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
           ::operator[](param_4,(string *)&local_40);
  std::__cxx11::string::_M_replace(uVar14,0,*(char **)(uVar14 + 4),0x86f80);
  if (local_40 !=
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)&local_38) {
    operator_delete(local_40);
  }
  local_38 = (FieldDescriptor *)0x72706564;
  builtin_strncpy(acStack_34,"ecat",4);
  local_3c = (FieldDescriptor *)0xb;
  local_30 = 0x6e6f69;
  local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)&local_38;
  uVar14 = std::
           map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
           ::operator[](param_4,(string *)&local_40);
  if (*(char *)(*(int *)(param_1 + 0x38) + 0x26) == '\0') {
    pcVar11 = "";
  }
  else {
    pcVar11 = "@java.lang.Deprecated ";
  }
  std::__cxx11::string::_M_replace(uVar14,0,*(char **)(uVar14 + 4),(uint)pcVar11);
  if (local_40 !=
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)&local_38) {
    operator_delete(local_40);
  }
  local_38 = (FieldDescriptor *)0x635f6e6f;
  builtin_strncpy(acStack_34,"hang",4);
  local_3c = (FieldDescriptor *)0xa;
  local_30 = CONCAT13(local_30._3_1_,0x6465);
  pmVar2 = pmVar6;
  local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)&local_38;
  if (*(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
        **)(param_4 + 8) ==
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)0x0) {
LAB_00067712:
    local_58 = (FieldDescriptor *)&local_40;
    pmVar2 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)std::
                _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                ::
                _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                          (param_4,pmVar2,&DAT_00089640,(string *)&local_58,(string *)&local_70);
  }
  else {
    pmVar4 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               **)(param_4 + 8);
    do {
      uVar14 = *(uint *)(pmVar4 + 0x14);
      if (uVar14 < 0xb) {
        if (uVar14 != 0) {
          iVar3 = memcmp(*(void **)(pmVar4 + 0x10),
                         (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                          *)&local_38,uVar14);
          goto joined_r0x00066a60;
        }
LAB_00066a3a:
        iVar3 = uVar14 - 10;
      }
      else {
        iVar3 = memcmp(*(void **)(pmVar4 + 0x10),
                       (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                        *)&local_38,10);
joined_r0x00066a60:
        if (iVar3 == 0) goto LAB_00066a3a;
      }
      if (iVar3 < 0) {
        pmVar12 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    **)(pmVar4 + 0xc);
      }
      else {
        pmVar12 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    **)(pmVar4 + 8);
        pmVar2 = pmVar4;
      }
      pmVar4 = pmVar12;
    } while (pmVar12 !=
             (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)0x0);
    if (pmVar6 == pmVar2) goto LAB_00067712;
    uVar14 = *(uint *)(pmVar2 + 0x14);
    if (uVar14 < 10) {
      if (uVar14 != 0) {
        sVar8 = uVar14;
        goto LAB_00066ae0;
      }
LAB_00066ae8:
      iVar3 = 10 - uVar14;
    }
    else {
      sVar8 = 10;
LAB_00066ae0:
      iVar3 = memcmp((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                      *)&local_38,*(void **)(pmVar2 + 0x10),sVar8);
      if (iVar3 == 0) goto LAB_00066ae8;
    }
    if (iVar3 < 0) goto LAB_00067712;
  }
  if (*(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x24) + 8) + 0x44) + 0x28) == 3) {
    pcVar11 = "";
  }
  else {
    pcVar11 = "onChanged();";
  }
  std::__cxx11::string::_M_replace((uint)(pmVar2 + 0x28),0,*(char **)(pmVar2 + 0x2c),(uint)pcVar11);
  if (local_40 !=
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)&local_38) {
    operator_delete(local_40);
  }
  local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)&DAT_00000019;
  local_58 = (FieldDescriptor *)&local_50;
  local_58 = (FieldDescriptor *)std::__cxx11::string::_M_create((uint *)&local_58,(uint)&local_40);
  local_50 = local_40;
  *(undefined4 *)local_58 = 0x5f746567;
  *(undefined4 *)(local_58 + 4) = 0x5f736168;
  *(undefined4 *)(local_58 + 0xc) = 0x69625f64;
  *(undefined4 *)(local_58 + 8) = 0x6c656966;
  *(undefined4 *)(local_58 + 0x10) = 0x656d5f74;
  *(undefined4 *)(local_58 + 0x14) = 0x67617373;
  local_58[0x18] = (FieldDescriptor)'e';
  local_54 = local_40;
  local_58[(int)local_40] = (FieldDescriptor)0x0;
  puVar1 = (undefined4 *)
           std::
           map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
           ::operator[](param_4,(string *)&local_58);
  google::protobuf::compiler::java::GenerateGetBit_abi_cxx11_((java *)&local_40,param_2);
  pmVar2 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            *)*puVar1;
  if (local_40 ==
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)&local_38) {
    if (local_3c != (FieldDescriptor *)0x0) {
      if (local_3c == (FieldDescriptor *)0x1) {
        *pmVar2 = local_38._0_1_;
        pmVar2 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                  *)*puVar1;
      }
      else {
        memcpy(pmVar2,(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                       *)&local_38,(size_t)local_3c);
        pmVar2 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                  *)*puVar1;
      }
    }
    puVar1[1] = local_3c;
    pmVar2[(int)local_3c] =
         (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          )0x0;
  }
  else {
    *puVar1 = local_40;
    if (pmVar2 == (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   *)(puVar1 + 2)) {
      puVar1[1] = local_3c;
      puVar1[2] = local_38;
    }
    else {
      puVar1[1] = local_3c;
      uVar9 = puVar1[2];
      puVar1[2] = local_38;
      if (pmVar2 != (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                     *)0x0) {
        local_40 = pmVar2;
        local_38 = (FieldDescriptor *)uVar9;
        goto LAB_00066bbe;
      }
    }
    local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)&local_38;
  }
LAB_00066bbe:
  local_3c = (FieldDescriptor *)0x0;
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
  local_58 = (FieldDescriptor *)std::__cxx11::string::_M_create((uint *)&local_58,(uint)&local_40);
  local_50 = local_40;
  *(undefined4 *)local_58 = 0x5f746573;
  *(undefined4 *)(local_58 + 4) = 0x5f736168;
  *(undefined4 *)(local_58 + 0xc) = 0x69625f64;
  *(undefined4 *)(local_58 + 8) = 0x6c656966;
  *(undefined4 *)(local_58 + 0x10) = 0x656d5f74;
  *(undefined4 *)(local_58 + 0x14) = 0x67617373;
  local_58[0x18] = (FieldDescriptor)'e';
  local_54 = local_40;
  local_58[(int)local_40] = (FieldDescriptor)0x0;
  puVar1 = (undefined4 *)
           std::
           map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
           ::operator[](param_4,(string *)&local_58);
  google::protobuf::compiler::java::GenerateSetBit_abi_cxx11_((java *)&local_40,param_2);
  pmVar2 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            *)*puVar1;
  if (local_40 ==
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)&local_38) {
    if (local_3c != (FieldDescriptor *)0x0) {
      if (local_3c == (FieldDescriptor *)0x1) {
        *pmVar2 = local_38._0_1_;
        pmVar2 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                  *)*puVar1;
      }
      else {
        memcpy(pmVar2,(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                       *)&local_38,(size_t)local_3c);
        pmVar2 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                  *)*puVar1;
      }
    }
    puVar1[1] = local_3c;
    pmVar2[(int)local_3c] =
         (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          )0x0;
  }
  else {
    *puVar1 = local_40;
    if (pmVar2 == (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   *)(puVar1 + 2)) {
      puVar1[1] = local_3c;
      puVar1[2] = local_38;
    }
    else {
      puVar1[1] = local_3c;
      uVar9 = puVar1[2];
      puVar1[2] = local_38;
      if (pmVar2 != (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                     *)0x0) {
        local_40 = pmVar2;
        local_38 = (FieldDescriptor *)uVar9;
        goto LAB_00066c72;
      }
    }
    local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)&local_38;
  }
LAB_00066c72:
  local_3c = (FieldDescriptor *)0x0;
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
  local_58 = (FieldDescriptor *)std::__cxx11::string::_M_create((uint *)&local_58,(uint)&local_40);
  local_50 = local_40;
  *(undefined4 *)local_58 = 0x5f746567;
  *(undefined4 *)(local_58 + 4) = 0x5f736168;
  *(undefined4 *)(local_58 + 0xc) = 0x69625f64;
  *(undefined4 *)(local_58 + 8) = 0x6c656966;
  *(undefined4 *)(local_58 + 0x10) = 0x75625f74;
  *(undefined4 *)(local_58 + 0x14) = 0x65646c69;
  local_58[0x18] = (FieldDescriptor)'r';
  local_54 = local_40;
  local_58[(int)local_40] = (FieldDescriptor)0x0;
  puVar1 = (undefined4 *)
           std::
           map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
           ::operator[](param_4,(string *)&local_58);
  google::protobuf::compiler::java::GenerateGetBit_abi_cxx11_((java *)&local_40,param_3);
  pmVar2 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            *)*puVar1;
  if (local_40 ==
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)&local_38) {
    if (local_3c != (FieldDescriptor *)0x0) {
      if (local_3c == (FieldDescriptor *)0x1) {
        *pmVar2 = local_38._0_1_;
        pmVar2 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                  *)*puVar1;
      }
      else {
        memcpy(pmVar2,(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                       *)&local_38,(size_t)local_3c);
        pmVar2 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                  *)*puVar1;
      }
    }
    puVar1[1] = local_3c;
    pmVar2[(int)local_3c] =
         (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          )0x0;
  }
  else {
    *puVar1 = local_40;
    if (pmVar2 == (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   *)(puVar1 + 2)) {
      puVar1[1] = local_3c;
      puVar1[2] = local_38;
    }
    else {
      puVar1[1] = local_3c;
      uVar9 = puVar1[2];
      puVar1[2] = local_38;
      if (pmVar2 != (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                     *)0x0) {
        local_40 = pmVar2;
        local_38 = (FieldDescriptor *)uVar9;
        goto LAB_00066d26;
      }
    }
    local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)&local_38;
  }
LAB_00066d26:
  local_3c = (FieldDescriptor *)0x0;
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
  local_58 = (FieldDescriptor *)std::__cxx11::string::_M_create((uint *)&local_58,(uint)&local_40);
  local_50 = local_40;
  *(undefined4 *)local_58 = 0x5f746573;
  *(undefined4 *)(local_58 + 4) = 0x5f736168;
  *(undefined4 *)(local_58 + 0xc) = 0x69625f64;
  *(undefined4 *)(local_58 + 8) = 0x6c656966;
  *(undefined4 *)(local_58 + 0x10) = 0x75625f74;
  *(undefined4 *)(local_58 + 0x14) = 0x65646c69;
  local_58[0x18] = (FieldDescriptor)'r';
  local_54 = local_40;
  local_58[(int)local_40] = (FieldDescriptor)0x0;
  puVar1 = (undefined4 *)
           std::
           map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
           ::operator[](param_4,(string *)&local_58);
  google::protobuf::compiler::java::GenerateSetBit_abi_cxx11_((java *)&local_40,param_3);
  pmVar2 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            *)*puVar1;
  if (local_40 ==
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)&local_38) {
    if (local_3c != (FieldDescriptor *)0x0) {
      if (local_3c == (FieldDescriptor *)0x1) {
        *pmVar2 = local_38._0_1_;
        pmVar2 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                  *)*puVar1;
      }
      else {
        memcpy(pmVar2,(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                       *)&local_38,(size_t)local_3c);
        pmVar2 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                  *)*puVar1;
      }
    }
    puVar1[1] = local_3c;
    pmVar2[(int)local_3c] =
         (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          )0x0;
  }
  else {
    *puVar1 = local_40;
    if (pmVar2 == (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   *)(puVar1 + 2)) {
      puVar1[1] = local_3c;
      puVar1[2] = local_38;
    }
    else {
      puVar1[1] = local_3c;
      uVar9 = puVar1[2];
      puVar1[2] = local_38;
      if (pmVar2 != (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                     *)0x0) {
        local_40 = pmVar2;
        local_38 = (FieldDescriptor *)uVar9;
        goto LAB_00066dda;
      }
    }
    local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)&local_38;
  }
LAB_00066dda:
  local_3c = (FieldDescriptor *)0x0;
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
  pFVar10 = (FieldDescriptor *)std::__cxx11::string::_M_create((uint *)&local_58,(uint)&local_40);
  pmVar4 = local_40;
  local_50 = local_40;
  *(undefined4 *)pFVar10 = 0x61656c63;
  *(undefined4 *)(pFVar10 + 4) = 0x61685f72;
  *(undefined4 *)(pFVar10 + 8) = 0x69665f73;
  *(undefined4 *)(pFVar10 + 0xc) = 0x5f646c65;
  *(undefined4 *)(pFVar10 + 0x10) = 0x5f746962;
  *(undefined4 *)(pFVar10 + 0x14) = 0x6c697562;
  *(undefined2 *)(pFVar10 + 0x18) = 0x6564;
  pFVar10[0x1a] = (FieldDescriptor)'r';
  local_54 = local_40;
  pFVar10[(int)local_40] = (FieldDescriptor)0x0;
  pmVar2 = pmVar6;
  local_58 = pFVar10;
  if (*(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
        **)(param_4 + 8) ==
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)0x0) {
LAB_000676f6:
    local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)&local_58;
    pmVar2 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)std::
                _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                ::
                _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                          (param_4,pmVar2,&DAT_00089640,(FieldDescriptor *)&local_40,
                           (string *)&local_70);
  }
  else {
    pmVar12 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                **)(param_4 + 8);
    do {
      pmVar16 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                  **)(pmVar12 + 0x14);
      pmVar13 = pmVar16;
      if (pmVar4 <= pmVar16) {
        pmVar13 = pmVar4;
      }
      if ((pmVar13 ==
           (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            *)0x0) ||
         (iVar3 = memcmp(*(void **)(pmVar12 + 0x10),pFVar10,(size_t)pmVar13), iVar3 == 0)) {
        iVar3 = (int)pmVar16 - (int)pmVar4;
      }
      if (iVar3 < 0) {
        pmVar13 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    **)(pmVar12 + 0xc);
      }
      else {
        pmVar13 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    **)(pmVar12 + 8);
        pmVar2 = pmVar12;
      }
      pmVar12 = pmVar13;
    } while (pmVar13 !=
             (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)0x0);
    if (pmVar6 == pmVar2) goto LAB_000676f6;
    pmVar13 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                **)(pmVar2 + 0x14);
    pmVar12 = pmVar4;
    if (pmVar13 <= pmVar4) {
      pmVar12 = pmVar13;
    }
    if ((pmVar12 ==
         (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          *)0x0) || (iVar3 = memcmp(pFVar10,*(void **)(pmVar2 + 0x10),(size_t)pmVar12), iVar3 == 0))
    {
      iVar3 = (int)pmVar4 - (int)pmVar13;
    }
    if (iVar3 < 0) goto LAB_000676f6;
  }
  google::protobuf::compiler::java::GenerateClearBit_abi_cxx11_((java *)&local_40,param_3);
  pmVar4 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             **)(pmVar2 + 0x28);
  if (local_40 ==
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)&local_38) {
    if (local_3c != (FieldDescriptor *)0x0) {
      if (local_3c == (FieldDescriptor *)0x1) {
        *pmVar4 = local_38._0_1_;
        pmVar4 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   **)(pmVar2 + 0x28);
      }
      else {
        memcpy(pmVar4,(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                       *)&local_38,(size_t)local_3c);
        pmVar4 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   **)(pmVar2 + 0x28);
      }
    }
    *(FieldDescriptor **)(pmVar2 + 0x2c) = local_3c;
    pmVar4[(int)local_3c] =
         (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          )0x0;
  }
  else {
    *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      **)(pmVar2 + 0x28) = local_40;
    if (pmVar4 == pmVar2 + 0x30) {
      *(FieldDescriptor **)(pmVar2 + 0x2c) = local_3c;
      *(FieldDescriptor **)(pmVar2 + 0x30) = local_38;
    }
    else {
      *(FieldDescriptor **)(pmVar2 + 0x2c) = local_3c;
      uVar9 = *(undefined4 *)(pmVar2 + 0x30);
      *(FieldDescriptor **)(pmVar2 + 0x30) = local_38;
      if (pmVar4 != (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                     *)0x0) {
        local_40 = pmVar4;
        local_38 = (FieldDescriptor *)uVar9;
        goto LAB_00066f0c;
      }
    }
    local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)&local_38;
  }
LAB_00066f0c:
  local_3c = (FieldDescriptor *)0x0;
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
  pFVar10 = (FieldDescriptor *)std::__cxx11::string::_M_create((uint *)&local_58,(uint)&local_40);
  pmVar4 = local_40;
  local_50 = local_40;
  *(undefined4 *)pFVar10 = 0x5f746567;
  *(undefined4 *)(pFVar10 + 4) = 0x6174756d;
  *(undefined4 *)(pFVar10 + 8) = 0x5f656c62;
  *(undefined4 *)(pFVar10 + 0xc) = 0x5f746962;
  *(undefined4 *)(pFVar10 + 0x10) = 0x6c697562;
  *(undefined2 *)(pFVar10 + 0x14) = 0x6564;
  pFVar10[0x16] = (FieldDescriptor)'r';
  local_54 = local_40;
  pFVar10[(int)local_40] = (FieldDescriptor)0x0;
  pmVar2 = pmVar6;
  local_58 = pFVar10;
  if (*(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
        **)(param_4 + 8) ==
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)0x0) {
LAB_000676d8:
    local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)&local_58;
    pmVar2 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)std::
                _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                ::
                _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                          (param_4,pmVar2,&DAT_00089640,(FieldDescriptor *)&local_40,
                           (string *)&local_70);
  }
  else {
    pmVar12 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                **)(param_4 + 8);
    do {
      pmVar16 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                  **)(pmVar12 + 0x14);
      pmVar13 = pmVar16;
      if (pmVar4 <= pmVar16) {
        pmVar13 = pmVar4;
      }
      if ((pmVar13 ==
           (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            *)0x0) ||
         (iVar3 = memcmp(*(void **)(pmVar12 + 0x10),pFVar10,(size_t)pmVar13), iVar3 == 0)) {
        iVar3 = (int)pmVar16 - (int)pmVar4;
      }
      if (iVar3 < 0) {
        pmVar13 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    **)(pmVar12 + 0xc);
      }
      else {
        pmVar13 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    **)(pmVar12 + 8);
        pmVar2 = pmVar12;
      }
      pmVar12 = pmVar13;
    } while (pmVar13 !=
             (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)0x0);
    if (pmVar6 == pmVar2) goto LAB_000676d8;
    pmVar13 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                **)(pmVar2 + 0x14);
    pmVar12 = pmVar4;
    if (pmVar13 <= pmVar4) {
      pmVar12 = pmVar13;
    }
    if ((pmVar12 ==
         (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          *)0x0) || (iVar3 = memcmp(pFVar10,*(void **)(pmVar2 + 0x10),(size_t)pmVar12), iVar3 == 0))
    {
      iVar3 = (int)pmVar4 - (int)pmVar13;
    }
    if (iVar3 < 0) goto LAB_000676d8;
  }
  google::protobuf::compiler::java::GenerateGetBit_abi_cxx11_((java *)&local_40,param_3);
  pmVar4 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             **)(pmVar2 + 0x28);
  if (local_40 ==
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)&local_38) {
    if (local_3c != (FieldDescriptor *)0x0) {
      if (local_3c == (FieldDescriptor *)0x1) {
        *pmVar4 = local_38._0_1_;
        pmVar4 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   **)(pmVar2 + 0x28);
      }
      else {
        memcpy(pmVar4,(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                       *)&local_38,(size_t)local_3c);
        pmVar4 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   **)(pmVar2 + 0x28);
      }
    }
    *(FieldDescriptor **)(pmVar2 + 0x2c) = local_3c;
    pmVar4[(int)local_3c] =
         (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          )0x0;
  }
  else {
    *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      **)(pmVar2 + 0x28) = local_40;
    if (pmVar4 == pmVar2 + 0x30) {
      *(FieldDescriptor **)(pmVar2 + 0x2c) = local_3c;
      *(FieldDescriptor **)(pmVar2 + 0x30) = local_38;
    }
    else {
      *(FieldDescriptor **)(pmVar2 + 0x2c) = local_3c;
      uVar9 = *(undefined4 *)(pmVar2 + 0x30);
      *(FieldDescriptor **)(pmVar2 + 0x30) = local_38;
      if (pmVar4 != (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                     *)0x0) {
        local_40 = pmVar4;
        local_38 = (FieldDescriptor *)uVar9;
        goto LAB_0006703a;
      }
    }
    local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)&local_38;
  }
LAB_0006703a:
  local_3c = (FieldDescriptor *)0x0;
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
  local_58 = (FieldDescriptor *)std::__cxx11::string::_M_create((uint *)&local_58,(uint)&local_40);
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
  puVar1 = (undefined4 *)
           std::
           map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
           ::operator[](param_4,(string *)&local_58);
  google::protobuf::compiler::java::GenerateSetBit_abi_cxx11_((java *)&local_40,param_3);
  pmVar2 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            *)*puVar1;
  if (local_40 ==
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)&local_38) {
    if (local_3c != (FieldDescriptor *)0x0) {
      if (local_3c == (FieldDescriptor *)0x1) {
        *pmVar2 = local_38._0_1_;
        pmVar2 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                  *)*puVar1;
      }
      else {
        memcpy(pmVar2,(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                       *)&local_38,(size_t)local_3c);
        pmVar2 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                  *)*puVar1;
      }
    }
    puVar1[1] = local_3c;
    pmVar2[(int)local_3c] =
         (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          )0x0;
  }
  else {
    *puVar1 = local_40;
    if (pmVar2 == (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   *)(puVar1 + 2)) {
      puVar1[1] = local_3c;
      puVar1[2] = local_38;
    }
    else {
      puVar1[1] = local_3c;
      uVar9 = puVar1[2];
      puVar1[2] = local_38;
      if (pmVar2 != (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                     *)0x0) {
        local_40 = pmVar2;
        local_38 = (FieldDescriptor *)uVar9;
        goto LAB_000670f2;
      }
    }
    local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)&local_38;
  }
LAB_000670f2:
  local_3c = (FieldDescriptor *)0x0;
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
  pFVar10 = (FieldDescriptor *)std::__cxx11::string::_M_create((uint *)&local_58,(uint)&local_40);
  pmVar4 = local_40;
  local_50 = local_40;
  *(undefined4 *)pFVar10 = 0x61656c63;
  *(undefined4 *)(pFVar10 + 4) = 0x756d5f72;
  *(undefined4 *)(pFVar10 + 0xc) = 0x69625f65;
  *(undefined4 *)(pFVar10 + 8) = 0x6c626174;
  *(undefined4 *)(pFVar10 + 0x10) = 0x75625f74;
  *(undefined4 *)(pFVar10 + 0x14) = 0x65646c69;
  pFVar10[0x18] = (FieldDescriptor)'r';
  local_54 = local_40;
  pFVar10[(int)local_40] = (FieldDescriptor)0x0;
  pmVar2 = pmVar6;
  local_58 = pFVar10;
  if (*(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
        **)(param_4 + 8) ==
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)0x0) {
LAB_000676ba:
    local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)&local_58;
    pmVar2 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)std::
                _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                ::
                _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                          (param_4,pmVar2,&DAT_00089640,(FieldDescriptor *)&local_40,
                           (string *)&local_70);
  }
  else {
    pmVar12 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                **)(param_4 + 8);
    do {
      pmVar16 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                  **)(pmVar12 + 0x14);
      pmVar13 = pmVar16;
      if (pmVar4 <= pmVar16) {
        pmVar13 = pmVar4;
      }
      if ((pmVar13 ==
           (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            *)0x0) ||
         (iVar3 = memcmp(*(void **)(pmVar12 + 0x10),pFVar10,(size_t)pmVar13), iVar3 == 0)) {
        iVar3 = (int)pmVar16 - (int)pmVar4;
      }
      if (iVar3 < 0) {
        pmVar13 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    **)(pmVar12 + 0xc);
      }
      else {
        pmVar13 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    **)(pmVar12 + 8);
        pmVar2 = pmVar12;
      }
      pmVar12 = pmVar13;
    } while (pmVar13 !=
             (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)0x0);
    if (pmVar6 == pmVar2) goto LAB_000676ba;
    pmVar13 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                **)(pmVar2 + 0x14);
    pmVar12 = pmVar4;
    if (pmVar13 <= pmVar4) {
      pmVar12 = pmVar13;
    }
    if ((pmVar12 ==
         (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          *)0x0) || (iVar3 = memcmp(pFVar10,*(void **)(pmVar2 + 0x10),(size_t)pmVar12), iVar3 == 0))
    {
      iVar3 = (int)pmVar4 - (int)pmVar13;
    }
    if (iVar3 < 0) goto LAB_000676ba;
  }
  google::protobuf::compiler::java::GenerateClearBit_abi_cxx11_((java *)&local_40,param_3);
  pmVar4 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             **)(pmVar2 + 0x28);
  if (local_40 ==
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)&local_38) {
    if (local_3c != (FieldDescriptor *)0x0) {
      if (local_3c == (FieldDescriptor *)0x1) {
        *pmVar4 = local_38._0_1_;
        pmVar4 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   **)(pmVar2 + 0x28);
      }
      else {
        memcpy(pmVar4,(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                       *)&local_38,(size_t)local_3c);
        pmVar4 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   **)(pmVar2 + 0x28);
      }
    }
    *(FieldDescriptor **)(pmVar2 + 0x2c) = local_3c;
    pmVar4[(int)local_3c] =
         (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          )0x0;
  }
  else {
    *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      **)(pmVar2 + 0x28) = local_40;
    if (pmVar4 == pmVar2 + 0x30) {
      *(FieldDescriptor **)(pmVar2 + 0x2c) = local_3c;
      *(FieldDescriptor **)(pmVar2 + 0x30) = local_38;
    }
    else {
      *(FieldDescriptor **)(pmVar2 + 0x2c) = local_3c;
      uVar9 = *(undefined4 *)(pmVar2 + 0x30);
      *(FieldDescriptor **)(pmVar2 + 0x30) = local_38;
      if (pmVar4 != (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                     *)0x0) {
        local_40 = pmVar4;
        local_38 = (FieldDescriptor *)uVar9;
        goto LAB_0006721c;
      }
    }
    local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)&local_38;
  }
LAB_0006721c:
  local_3c = (FieldDescriptor *)0x0;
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
  local_58 = (FieldDescriptor *)std::__cxx11::string::_M_create((uint *)&local_58,(uint)&local_40);
  local_50 = local_40;
  *(undefined4 *)local_58 = 0x5f746567;
  *(undefined4 *)(local_58 + 4) = 0x6174756d;
  *(undefined4 *)(local_58 + 8) = 0x5f656c62;
  *(undefined4 *)(local_58 + 0x10) = 0x73726170;
  *(undefined4 *)(local_58 + 0xc) = 0x5f746962;
  *(undefined2 *)(local_58 + 0x14) = 0x7265;
  local_54 = local_40;
  local_58[(int)local_40] = (FieldDescriptor)0x0;
  puVar1 = (undefined4 *)
           std::
           map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
           ::operator[](param_4,(string *)&local_58);
  google::protobuf::compiler::java::GenerateGetBitMutableLocal_abi_cxx11_((java *)&local_40,param_3)
  ;
  pmVar2 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            *)*puVar1;
  if (local_40 ==
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)&local_38) {
    if (local_3c != (FieldDescriptor *)0x0) {
      if (local_3c == (FieldDescriptor *)0x1) {
        *pmVar2 = local_38._0_1_;
        pmVar2 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                  *)*puVar1;
      }
      else {
        memcpy(pmVar2,(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                       *)&local_38,(size_t)local_3c);
        pmVar2 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                  *)*puVar1;
      }
    }
    puVar1[1] = local_3c;
    pmVar2[(int)local_3c] =
         (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          )0x0;
  }
  else {
    *puVar1 = local_40;
    if (pmVar2 == (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   *)(puVar1 + 2)) {
      puVar1[1] = local_3c;
      puVar1[2] = local_38;
    }
    else {
      puVar1[1] = local_3c;
      uVar9 = puVar1[2];
      puVar1[2] = local_38;
      if (pmVar2 != (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                     *)0x0) {
        local_40 = pmVar2;
        local_38 = (FieldDescriptor *)uVar9;
        goto LAB_000672cc;
      }
    }
    local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)&local_38;
  }
LAB_000672cc:
  local_3c = (FieldDescriptor *)0x0;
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
  pFVar10 = (FieldDescriptor *)std::__cxx11::string::_M_create((uint *)&local_58,(uint)&local_40);
  pmVar4 = local_40;
  local_50 = local_40;
  *(undefined4 *)pFVar10 = 0x5f746573;
  *(undefined4 *)(pFVar10 + 4) = 0x6174756d;
  *(undefined4 *)(pFVar10 + 8) = 0x5f656c62;
  *(undefined4 *)(pFVar10 + 0xc) = 0x5f746962;
  *(undefined4 *)(pFVar10 + 0x10) = 0x73726170;
  *(undefined2 *)(pFVar10 + 0x14) = 0x7265;
  local_54 = local_40;
  pFVar10[(int)local_40] = (FieldDescriptor)0x0;
  pmVar2 = pmVar6;
  local_58 = pFVar10;
  if (*(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
        **)(param_4 + 8) ==
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)0x0) {
LAB_0006769c:
    local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)&local_58;
    pmVar2 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)std::
                _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                ::
                _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                          (param_4,pmVar2,&DAT_00089640,(FieldDescriptor *)&local_40,
                           (string *)&local_70);
  }
  else {
    pmVar12 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                **)(param_4 + 8);
    do {
      pmVar16 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                  **)(pmVar12 + 0x14);
      pmVar13 = pmVar16;
      if (pmVar4 <= pmVar16) {
        pmVar13 = pmVar4;
      }
      if ((pmVar13 ==
           (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            *)0x0) ||
         (iVar3 = memcmp(*(void **)(pmVar12 + 0x10),pFVar10,(size_t)pmVar13), iVar3 == 0)) {
        iVar3 = (int)pmVar16 - (int)pmVar4;
      }
      if (iVar3 < 0) {
        pmVar13 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    **)(pmVar12 + 0xc);
      }
      else {
        pmVar13 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    **)(pmVar12 + 8);
        pmVar2 = pmVar12;
      }
      pmVar12 = pmVar13;
    } while (pmVar13 !=
             (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)0x0);
    if (pmVar6 == pmVar2) goto LAB_0006769c;
    pmVar13 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                **)(pmVar2 + 0x14);
    pmVar12 = pmVar4;
    if (pmVar13 <= pmVar4) {
      pmVar12 = pmVar13;
    }
    if ((pmVar12 ==
         (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          *)0x0) || (iVar3 = memcmp(pFVar10,*(void **)(pmVar2 + 0x10),(size_t)pmVar12), iVar3 == 0))
    {
      iVar3 = (int)pmVar4 - (int)pmVar13;
    }
    if (iVar3 < 0) goto LAB_0006769c;
  }
  google::protobuf::compiler::java::GenerateSetBitMutableLocal_abi_cxx11_((java *)&local_40,param_3)
  ;
  pmVar4 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             **)(pmVar2 + 0x28);
  if (local_40 ==
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)&local_38) {
    if (local_3c != (FieldDescriptor *)0x0) {
      if (local_3c == (FieldDescriptor *)0x1) {
        *pmVar4 = local_38._0_1_;
        pmVar4 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   **)(pmVar2 + 0x28);
      }
      else {
        memcpy(pmVar4,(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                       *)&local_38,(size_t)local_3c);
        pmVar4 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   **)(pmVar2 + 0x28);
      }
    }
    *(FieldDescriptor **)(pmVar2 + 0x2c) = local_3c;
    pmVar4[(int)local_3c] =
         (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          )0x0;
  }
  else {
    *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      **)(pmVar2 + 0x28) = local_40;
    if (pmVar4 == pmVar2 + 0x30) {
      *(FieldDescriptor **)(pmVar2 + 0x2c) = local_3c;
      *(FieldDescriptor **)(pmVar2 + 0x30) = local_38;
    }
    else {
      *(FieldDescriptor **)(pmVar2 + 0x2c) = local_3c;
      uVar9 = *(undefined4 *)(pmVar2 + 0x30);
      *(FieldDescriptor **)(pmVar2 + 0x30) = local_38;
      if (pmVar4 != (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                     *)0x0) {
        local_40 = pmVar4;
        local_38 = (FieldDescriptor *)uVar9;
        goto LAB_000673f2;
      }
    }
    local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)&local_38;
  }
LAB_000673f2:
  local_3c = (FieldDescriptor *)0x0;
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
  pFVar10 = (FieldDescriptor *)std::__cxx11::string::_M_create((uint *)&local_58,(uint)&local_40);
  pmVar4 = local_40;
  local_50 = local_40;
  *(undefined4 *)pFVar10 = 0x5f746567;
  *(undefined4 *)(pFVar10 + 4) = 0x5f736168;
  *(undefined4 *)(pFVar10 + 8) = 0x6c656966;
  *(undefined4 *)(pFVar10 + 0xc) = 0x69625f64;
  *(undefined4 *)(pFVar10 + 0x10) = 0x72665f74;
  *(undefined4 *)(pFVar10 + 0x14) = 0x6c5f6d6f;
  *(undefined4 *)(pFVar10 + 0x18) = 0x6c61636f;
  local_54 = local_40;
  pFVar10[(int)local_40] = (FieldDescriptor)0x0;
  pmVar2 = pmVar6;
  local_58 = pFVar10;
  if (*(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
        **)(param_4 + 8) ==
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)0x0) {
LAB_0006767e:
    local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)&local_58;
    pmVar2 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)std::
                _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                ::
                _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                          (param_4,pmVar2,&DAT_00089640,(FieldDescriptor *)&local_40,
                           (string *)&local_70);
  }
  else {
    pmVar12 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                **)(param_4 + 8);
    do {
      pmVar16 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                  **)(pmVar12 + 0x14);
      pmVar13 = pmVar16;
      if (pmVar4 <= pmVar16) {
        pmVar13 = pmVar4;
      }
      if ((pmVar13 ==
           (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            *)0x0) ||
         (iVar3 = memcmp(*(void **)(pmVar12 + 0x10),pFVar10,(size_t)pmVar13), iVar3 == 0)) {
        iVar3 = (int)pmVar16 - (int)pmVar4;
      }
      if (iVar3 < 0) {
        pmVar13 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    **)(pmVar12 + 0xc);
      }
      else {
        pmVar13 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    **)(pmVar12 + 8);
        pmVar2 = pmVar12;
      }
      pmVar12 = pmVar13;
    } while (pmVar13 !=
             (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)0x0);
    if (pmVar6 == pmVar2) goto LAB_0006767e;
    pmVar13 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                **)(pmVar2 + 0x14);
    pmVar12 = pmVar4;
    if (pmVar13 <= pmVar4) {
      pmVar12 = pmVar13;
    }
    if ((pmVar12 ==
         (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          *)0x0) || (iVar3 = memcmp(pFVar10,*(void **)(pmVar2 + 0x10),(size_t)pmVar12), iVar3 == 0))
    {
      iVar3 = (int)pmVar4 - (int)pmVar13;
    }
    if (iVar3 < 0) goto LAB_0006767e;
  }
  google::protobuf::compiler::java::GenerateGetBitFromLocal_abi_cxx11_((java *)&local_40,param_3);
  pmVar4 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             **)(pmVar2 + 0x28);
  if (local_40 ==
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)&local_38) {
    if (local_3c != (FieldDescriptor *)0x0) {
      if (local_3c == (FieldDescriptor *)0x1) {
        *pmVar4 = local_38._0_1_;
        pmVar4 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   **)(pmVar2 + 0x28);
      }
      else {
        memcpy(pmVar4,(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                       *)&local_38,(size_t)local_3c);
        pmVar4 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   **)(pmVar2 + 0x28);
      }
    }
    *(FieldDescriptor **)(pmVar2 + 0x2c) = local_3c;
    pmVar4[(int)local_3c] =
         (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          )0x0;
  }
  else {
    *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      **)(pmVar2 + 0x28) = local_40;
    if (pmVar4 == pmVar2 + 0x30) {
      *(FieldDescriptor **)(pmVar2 + 0x2c) = local_3c;
      *(FieldDescriptor **)(pmVar2 + 0x30) = local_38;
    }
    else {
      *(FieldDescriptor **)(pmVar2 + 0x2c) = local_3c;
      uVar9 = *(undefined4 *)(pmVar2 + 0x30);
      *(FieldDescriptor **)(pmVar2 + 0x30) = local_38;
      if (pmVar4 != (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                     *)0x0) {
        local_40 = pmVar4;
        local_38 = (FieldDescriptor *)uVar9;
        goto LAB_00067518;
      }
    }
    local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)&local_38;
  }
LAB_00067518:
  local_3c = (FieldDescriptor *)0x0;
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
  pFVar10 = (FieldDescriptor *)std::__cxx11::string::_M_create((uint *)&local_58,(uint)&local_40);
  pmVar2 = local_40;
  local_50 = local_40;
  *(undefined4 *)pFVar10 = 0x5f746573;
  *(undefined4 *)(pFVar10 + 4) = 0x5f736168;
  *(undefined4 *)(pFVar10 + 0xc) = 0x69625f64;
  *(undefined4 *)(pFVar10 + 8) = 0x6c656966;
  *(undefined4 *)(pFVar10 + 0x10) = 0x6f745f74;
  *(undefined4 *)(pFVar10 + 0x14) = 0x636f6c5f;
  *(undefined2 *)(pFVar10 + 0x18) = 0x6c61;
  local_54 = local_40;
  pFVar10[(int)local_40] = (FieldDescriptor)0x0;
  local_58 = pFVar10;
  if (*(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
        **)(param_4 + 8) ==
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)0x0) {
LAB_00067660:
    local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)&local_58;
    pmVar4 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)std::
                _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                ::
                _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                          (param_4,pmVar6,&DAT_00089640,(FieldDescriptor *)&local_40,
                           (string *)&local_70);
  }
  else {
    pmVar12 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                **)(param_4 + 8);
    pmVar4 = pmVar6;
    do {
      pmVar16 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                  **)(pmVar12 + 0x14);
      pmVar13 = pmVar16;
      if (pmVar2 <= pmVar16) {
        pmVar13 = pmVar2;
      }
      if ((pmVar13 ==
           (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            *)0x0) ||
         (iVar3 = memcmp(*(void **)(pmVar12 + 0x10),pFVar10,(size_t)pmVar13), iVar3 == 0)) {
        iVar3 = (int)pmVar16 - (int)pmVar2;
      }
      if (iVar3 < 0) {
        pmVar13 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    **)(pmVar12 + 0xc);
      }
      else {
        pmVar13 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    **)(pmVar12 + 8);
        pmVar4 = pmVar12;
      }
      pmVar12 = pmVar13;
    } while (pmVar13 !=
             (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)0x0);
    bVar17 = pmVar6 == pmVar4;
    pmVar6 = pmVar4;
    if (bVar17) goto LAB_00067660;
    pmVar13 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                **)(pmVar4 + 0x14);
    pmVar12 = pmVar2;
    if (pmVar13 <= pmVar2) {
      pmVar12 = pmVar13;
    }
    if ((pmVar12 ==
         (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          *)0x0) || (iVar3 = memcmp(pFVar10,*(void **)(pmVar4 + 0x10),(size_t)pmVar12), iVar3 == 0))
    {
      iVar3 = (int)pmVar2 - (int)pmVar13;
    }
    if (iVar3 < 0) goto LAB_00067660;
  }
  google::protobuf::compiler::java::GenerateSetBitToLocal_abi_cxx11_((java *)&local_40,param_2);
  pmVar2 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             **)(pmVar4 + 0x28);
  if (local_40 ==
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)&local_38) {
    if (local_3c != (FieldDescriptor *)0x0) {
      if (local_3c == (FieldDescriptor *)0x1) {
        *pmVar2 = local_38._0_1_;
        pmVar2 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   **)(pmVar4 + 0x28);
      }
      else {
        memcpy(pmVar2,(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                       *)&local_38,(size_t)local_3c);
        pmVar2 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   **)(pmVar4 + 0x28);
      }
    }
    *(FieldDescriptor **)(pmVar4 + 0x2c) = local_3c;
    pmVar2[(int)local_3c] =
         (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          )0x0;
  }
  else {
    *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      **)(pmVar4 + 0x28) = local_40;
    if (pmVar2 == pmVar4 + 0x30) {
      *(FieldDescriptor **)(pmVar4 + 0x2c) = local_3c;
      *(FieldDescriptor **)(pmVar4 + 0x30) = local_38;
    }
    else {
      *(FieldDescriptor **)(pmVar4 + 0x2c) = local_3c;
      uVar9 = *(undefined4 *)(pmVar4 + 0x30);
      *(FieldDescriptor **)(pmVar4 + 0x30) = local_38;
      if (pmVar2 != (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                     *)0x0) {
        local_40 = pmVar2;
        local_38 = (FieldDescriptor *)uVar9;
        goto LAB_0006763c;
      }
    }
    local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)&local_38;
  }
LAB_0006763c:
  local_3c = (FieldDescriptor *)0x0;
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
