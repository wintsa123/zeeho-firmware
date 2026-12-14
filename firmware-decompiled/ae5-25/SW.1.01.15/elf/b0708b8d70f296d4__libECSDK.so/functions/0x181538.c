// 功能：实现 base64_decode_http：解析输入并执行相应处理流程；调用 CarbitECSDK::Base64::base64_decode_http、_M_erase、operator_new、_M_get_insert_unique_pos、operator_delete，操作全局量 LAB_0018161e、LAB_00181640，根据条件分支处理，包含循环遍历。
// 名称：base64_decode_http
// 地址：0x181538
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::Base64::base64_decode_http(std::__cxx11::string const&) */

string * CarbitECSDK::Base64::base64_decode_http(string *param_1)

{
  _Rb_tree_node *p_Var1;
  _Rb_tree_node *p_Var2;
  int *in_r2;
  _Rb_tree_node *p_Var3;
  _Rb_tree_node *p_Var4;
  string *psVar5;
  string *psVar6;
  uint uVar7;
  uint uVar8;
  _Rb_tree_node *p_Var9;
  uint uVar10;
  _Rb_tree_node _Var11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  _Rb_tree_node *p_Var18;
  uint local_74;
  int local_58;
  _Rb_tree_node *local_54;
  _Rb_tree_node *local_50;
  _Rb_tree_node *local_4c;
  _Rb_tree_node_base *local_48;
  _Rb_tree_node_base *local_44;
  _Rb_tree<char,std::pair<char_const,int>,std::_Select1st<std::pair<char_const,int>>,std::less<char>,std::allocator<std::pair<char_const,int>>>
  a_Stack_40 [4];
  undefined4 local_3c;
  _Rb_tree_node *local_38;
  _Rb_tree_node *local_34;
  _Rb_tree_node *local_30;
  undefined4 local_2c;

  psVar6 = param_1 + 8;
  *(string **)param_1 = psVar6;
  *(undefined4 *)(param_1 + 4) = 0;
  param_1[8] = (string)0x0;
  _Var11 = (_Rb_tree_node)0x34;
  local_3c = 0;
  local_38 = (_Rb_tree_node *)0x0;
  local_2c = 0;
  local_34 = (_Rb_tree_node *)&local_3c;
  local_30 = (_Rb_tree_node *)&local_3c;
  std::
  _Rb_tree<char,std::pair<char_const,int>,std::_Select1st<std::pair<char_const,int>>,std::less<char>,std::allocator<std::pair<char_const,int>>>
  ::_M_erase(a_Stack_40,(_Rb_tree_node *)0x0);
  p_Var9 = (_Rb_tree_node *)0x2c9a94;
  local_38 = (_Rb_tree_node *)0x0;
  local_2c = 0;
  local_34 = (_Rb_tree_node *)&local_3c;
  local_30 = (_Rb_tree_node *)&local_3c;
  while( true ) {
    p_Var1 = operator_new(0x18);
    p_Var1[0x10] = _Var11;
    *(_Rb_tree_node **)(p_Var1 + 0x14) = p_Var9 + -0x2c9a94;
    std::
    _Rb_tree<char,std::pair<char_const,int>,std::_Select1st<std::pair<char_const,int>>,std::less<char>,std::allocator<std::pair<char_const,int>>>
    ::_M_get_insert_unique_pos((char *)&local_48);
    if (local_44 == (_Rb_tree_node_base *)0x0) {
      operator_delete(p_Var1);
    }
    else {
      std::
      _Rb_tree<char,std::pair<char_const,int>,std::_Select1st<std::pair<char_const,int>>,std::less<char>,std::allocator<std::pair<char_const,int>>>
      ::_M_insert_node(a_Stack_40,local_48,local_44,p_Var1);
    }
    if (p_Var9 == (_Rb_tree_node *)0x2c9ad4) break;
    p_Var9 = p_Var9 + 1;
    _Var11 = *p_Var9;
  }
  if (in_r2[1] != 0) {
    uVar12 = 0;
    do {
      iVar17 = *in_r2;
      p_Var2 = (_Rb_tree_node *)&local_3c;
      p_Var1 = (_Rb_tree_node *)&local_3c;
      p_Var9 = (_Rb_tree_node *)&local_3c;
      p_Var18 = (_Rb_tree_node *)&local_3c;
      if (local_38 == (_Rb_tree_node *)0x0) {
LAB_0018161e:
        local_58 = iVar17 + uVar12;
        iVar17 = FUN_00181484(a_Stack_40,p_Var18,&local_58);
        uVar10 = *(uint *)(iVar17 + 0x14);
        iVar17 = *in_r2;
        p_Var18 = (_Rb_tree_node *)(uVar12 + 1 + iVar17);
        if (local_38 != (_Rb_tree_node *)0x0) goto LAB_00181640;
LAB_00181666:
        local_54 = p_Var18;
        iVar17 = FUN_00181484(a_Stack_40,p_Var9,&local_54);
        uVar15 = *(uint *)(iVar17 + 0x14);
        iVar17 = *in_r2;
        p_Var9 = (_Rb_tree_node *)(uVar12 + 2 + iVar17);
        if (local_38 != (_Rb_tree_node *)0x0) goto LAB_00181688;
LAB_001816ae:
        local_50 = p_Var9;
        iVar17 = FUN_00181484(a_Stack_40,p_Var1,&local_50);
        uVar16 = *(uint *)(iVar17 + 0x14);
        local_74 = uVar16 & 0xff;
        p_Var9 = (_Rb_tree_node *)(*in_r2 + uVar12 + 3);
        if (local_38 != (_Rb_tree_node *)0x0) goto LAB_001816d4;
LAB_001816f4:
        local_4c = p_Var9;
        p_Var2 = (_Rb_tree_node *)FUN_00181484(a_Stack_40,p_Var2,&local_4c);
      }
      else {
        p_Var4 = local_38;
        do {
          if ((byte)p_Var4[0x10] < (byte)*(_Rb_tree_node *)(iVar17 + uVar12)) {
            p_Var3 = *(_Rb_tree_node **)(p_Var4 + 0xc);
          }
          else {
            p_Var3 = *(_Rb_tree_node **)(p_Var4 + 8);
            p_Var18 = p_Var4;
          }
          p_Var4 = p_Var3;
        } while (p_Var3 != (_Rb_tree_node *)0x0);
        if ((p_Var18 == (_Rb_tree_node *)&local_3c) ||
           ((byte)*(_Rb_tree_node *)(iVar17 + uVar12) < (byte)p_Var18[0x10])) goto LAB_0018161e;
        uVar10 = *(uint *)(p_Var18 + 0x14);
        p_Var18 = (_Rb_tree_node *)(uVar12 + 1 + iVar17);
LAB_00181640:
        p_Var4 = local_38;
        do {
          if ((byte)p_Var4[0x10] < (byte)*p_Var18) {
            p_Var3 = *(_Rb_tree_node **)(p_Var4 + 0xc);
          }
          else {
            p_Var3 = *(_Rb_tree_node **)(p_Var4 + 8);
            p_Var9 = p_Var4;
          }
          p_Var4 = p_Var3;
        } while (p_Var3 != (_Rb_tree_node *)0x0);
        if ((p_Var9 == (_Rb_tree_node *)&local_3c) || ((byte)*p_Var18 < (byte)p_Var9[0x10]))
        goto LAB_00181666;
        uVar15 = *(uint *)(p_Var9 + 0x14);
        p_Var9 = (_Rb_tree_node *)(uVar12 + 2 + iVar17);
LAB_00181688:
        p_Var18 = local_38;
        do {
          if ((byte)p_Var18[0x10] < (byte)*p_Var9) {
            p_Var4 = *(_Rb_tree_node **)(p_Var18 + 0xc);
          }
          else {
            p_Var4 = *(_Rb_tree_node **)(p_Var18 + 8);
            p_Var1 = p_Var18;
          }
          p_Var18 = p_Var4;
        } while (p_Var4 != (_Rb_tree_node *)0x0);
        if ((p_Var1 == (_Rb_tree_node *)&local_3c) || ((byte)*p_Var9 < (byte)p_Var1[0x10]))
        goto LAB_001816ae;
        uVar16 = *(uint *)(p_Var1 + 0x14);
        p_Var9 = (_Rb_tree_node *)(uVar12 + 3 + iVar17);
        local_74 = uVar16 & 0xff;
LAB_001816d4:
        p_Var1 = local_38;
        do {
          if ((byte)p_Var1[0x10] < (byte)*p_Var9) {
            p_Var18 = *(_Rb_tree_node **)(p_Var1 + 0xc);
          }
          else {
            p_Var18 = *(_Rb_tree_node **)(p_Var1 + 8);
            p_Var2 = p_Var1;
          }
          p_Var1 = p_Var18;
        } while (p_Var18 != (_Rb_tree_node *)0x0);
        if ((p_Var2 == (_Rb_tree_node *)&local_3c) || ((byte)*p_Var9 < (byte)p_Var2[0x10]))
        goto LAB_001816f4;
      }
      psVar5 = *(string **)param_1;
      uVar14 = *(uint *)(param_1 + 4);
      uVar7 = *(uint *)(p_Var2 + 0x14);
      uVar13 = uVar14 + 1;
      if (psVar6 == psVar5) {
        uVar8 = 0xf;
      }
      else {
        uVar8 = *(uint *)(param_1 + 8);
      }
      if (uVar8 < uVar13) {
        std::__cxx11::string::_M_mutate(param_1,uVar14,0,(char *)0x0,1);
        psVar5 = *(string **)param_1;
      }
      psVar5[uVar14] =
           (string)(((byte)((uVar15 & 0xff) >> 4) | (byte)((uVar10 & 0xff) << 2)) ^ 0x66);
      *(uint *)(param_1 + 4) = uVar13;
      *(undefined1 *)(*(int *)param_1 + uVar13) = 0;
      if (local_74 != 0x40) {
        psVar5 = *(string **)param_1;
        uVar13 = *(uint *)(param_1 + 4);
        uVar10 = uVar13 + 1;
        if (psVar6 == psVar5) {
          uVar14 = 0xf;
        }
        else {
          uVar14 = *(uint *)(param_1 + 8);
        }
        if (uVar14 < uVar10) {
          std::__cxx11::string::_M_mutate(param_1,uVar13,0,(char *)0x0,1);
          psVar5 = *(string **)param_1;
        }
        psVar5[uVar13] = (string)((byte)((uVar16 & 0xff) >> 2) | (byte)((uVar15 & 0xf) << 4));
        *(uint *)(param_1 + 4) = uVar10;
        *(undefined1 *)(*(int *)param_1 + uVar10) = 0;
        if ((uVar7 & 0xff) != 0x40) {
          psVar5 = *(string **)param_1;
          uVar10 = *(uint *)(param_1 + 4);
          if (psVar6 == psVar5) {
            uVar15 = 0xf;
          }
          else {
            uVar15 = *(uint *)(param_1 + 8);
          }
          uVar13 = uVar10 + 1;
          if (uVar15 < uVar13) {
            std::__cxx11::string::_M_mutate(param_1,uVar10,0,(char *)0x0,1);
            psVar5 = *(string **)param_1;
          }
          psVar5[uVar10] = (string)((byte)uVar7 | (byte)(uVar16 << 6));
          *(uint *)(param_1 + 4) = uVar13;
          *(undefined1 *)(*(int *)param_1 + uVar13) = 0;
        }
      }
      uVar12 = uVar12 + 4;
    } while (uVar12 < (uint)in_r2[1]);
  }
  std::
  _Rb_tree<char,std::pair<char_const,int>,std::_Select1st<std::pair<char_const,int>>,std::less<char>,std::allocator<std::pair<char_const,int>>>
  ::_M_erase(a_Stack_40,local_38);
  return param_1;
}
