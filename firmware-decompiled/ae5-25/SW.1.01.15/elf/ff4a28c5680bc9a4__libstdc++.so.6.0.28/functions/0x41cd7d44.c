// 功能：实现 _M_extract_via_format：查询、读取或获取所需数据；调用 use_facet<std::__timepunct<char>>、use_facet<std::ctype<char>>、strlen、_M_extract_num、_M_widen_init，操作全局量 LAB_41cd7dbe、LAB_41cd8030，按多分支选择处理路径，读写参数对象字段。
// 名称：_M_extract_via_format
// 地址：0x41cd7d44
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* std::__cxx11::time_get<char, std::istreambuf_iterator<char, std::char_traits<char> >
   >::_M_extract_via_format(std::istreambuf_iterator<char, std::char_traits<char> >,
   std::istreambuf_iterator<char, std::char_traits<char> >, std::ios_base&, std::_Ios_Iostate&, tm*,
   char const*) const */

undefined4 *
std::__cxx11::time_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::
_M_extract_via_format
          (undefined4 *param_1,undefined4 param_2,int *param_3,uint param_4,int *param_5,int param_6
          ,int param_7,uint *param_8,int *param_9,char *param_10)

{
  byte bVar1;
  bool bVar2;
  __timepunct *p_Var3;
  ctype *this;
  size_t sVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  byte *pbVar10;
  int *piVar11;
  uint uVar12;
  bool bVar13;
  bool bVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  int *local_70;
  uint uStack_6c;
  int *local_68;
  uint local_64;
  uint local_60;
  int local_5c;
  int local_58;
  undefined4 local_54;
  uint local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;

  local_68 = param_3;
  local_64 = param_4;
  p_Var3 = use_facet<std::__timepunct<char>>((locale *)(param_7 + 0x6c));
  this = use_facet<std::ctype<char>>((locale *)(param_7 + 0x6c));
  sVar4 = strlen(param_10);
  local_60 = 0;
  uVar12 = 0;
LAB_41cd7dbe:
  bVar2 = param_4 == 0xffffffff;
  if (param_3 != (int *)0x0 && bVar2) {
    if ((uint)param_3[2] < (uint)param_3[3]) {
      bVar13 = false;
    }
    else {
      iVar5 = (**(code **)(*param_3 + 0x24))(param_3);
      bVar13 = iVar5 == -1;
      if (bVar13) {
        param_3 = (int *)0x0;
      }
    }
  }
  else {
    bVar13 = bVar2;
  }
  bVar14 = param_6 == -1;
  if (param_5 != (int *)0x0 && bVar14) {
    if (((uint)param_5[3] <= (uint)param_5[2]) &&
       (iVar5 = (**(code **)(*param_5 + 0x24))(param_5), iVar5 == -1)) {
      bVar13 = (bool)(bVar13 ^ 1);
      param_5 = (int *)0x0;
    }
  }
  else {
    bVar13 = (bool)(bVar13 ^ bVar14);
  }
  if (sVar4 <= uVar12) {
    bVar13 = false;
  }
  if (!bVar13) {
    if (uVar12 == sVar4 && local_60 == 0) goto LAB_41cd8030;
LAB_41cd8024:
    *param_8 = *param_8 | 4;
LAB_41cd8030:
    *param_1 = param_3;
    param_1[1] = param_4;
    return param_1;
  }
  if (local_60 != 0) goto LAB_41cd8024;
  uVar6 = (uint)(byte)param_10[uVar12];
  uVar8 = (uint)(byte)this[uVar6 + 0x11d];
  if (uVar8 == 0) {
    uVar8 = uVar6;
    if (*(code **)(*(int *)this + 0x20) != ctype<char>::do_narrow) {
      uVar8 = (**(code **)(*(int *)this + 0x20))(this);
    }
    if (uVar8 != 0) {
      this[uVar6 + 0x11d] = SUB41(uVar8,0);
      goto LAB_41cd7e48;
    }
LAB_41cd7f56:
    bVar1 = param_10[uVar12];
    uVar8 = param_4;
    uVar6 = uVar12;
    if (param_3 != (int *)0x0 && bVar2) {
      pbVar10 = (byte *)param_3[2];
      if ((byte *)param_3[3] <= pbVar10) {
        uVar8 = (**(code **)(*param_3 + 0x24))(param_3);
        if (uVar8 == 0xffffffff) {
          param_3 = (int *)0x0;
        }
        goto LAB_41cd7f66;
      }
      if ((uint)*pbVar10 != (uint)bVar1) goto switchD_41cd7ed4_caseD_45;
LAB_41cd7fc2:
      param_3[2] = (int)(pbVar10 + 1);
      uVar6 = uVar12;
    }
    else {
LAB_41cd7f66:
      if ((uint)bVar1 != (uVar8 & 0xff)) goto switchD_41cd7ed4_caseD_45;
LAB_41cd7fb8:
      pbVar10 = (byte *)param_3[2];
      uVar12 = uVar6;
      if (pbVar10 < (byte *)param_3[3]) goto LAB_41cd7fc2;
      (**(code **)(*param_3 + 0x28))(param_3);
    }
    param_4 = 0xffffffff;
    goto LAB_41cd7f74;
  }
LAB_41cd7e48:
  if (uVar8 != 0x25) goto LAB_41cd7f56;
  uVar6 = uVar12 + 1;
  uVar7 = (uint)(byte)param_10[uVar6];
  uVar8 = (uint)(byte)this[uVar7 + 0x11d];
  if (uVar8 == 0) {
    uVar8 = uVar7;
    if (*(code **)(*(int *)this + 0x20) != ctype<char>::do_narrow) {
      uVar8 = (**(code **)(*(int *)this + 0x20))(this);
    }
    if (uVar8 != 0) {
      this[uVar7 + 0x11d] = SUB41(uVar8,0);
      goto LAB_41cd7e88;
    }
    goto switchD_41cd7ed4_caseD_45;
  }
LAB_41cd7e88:
  local_5c = 0;
  if (uVar8 == 0x4f || uVar8 == 0x45) {
    uVar6 = uVar12 + 2;
    uVar12 = (uint)(byte)param_10[uVar6];
    uVar8 = (uint)(byte)this[uVar12 + 0x11d];
    if (uVar8 == 0) {
      uVar8 = uVar12;
      if (*(code **)(*(int *)this + 0x20) != ctype<char>::do_narrow) {
        uVar8 = (**(code **)(*(int *)this + 0x20))(this);
      }
      if (uVar8 == 0) goto switchD_41cd7ed4_caseD_45;
      this[uVar12 + 0x11d] = SUB41(uVar8,0);
    }
  }
  switch(uVar8) {
  case 0x41:
    iVar5 = *(int *)(p_Var3 + 8);
    local_58 = *(int *)(iVar5 + 0x2c);
    local_54 = *(undefined4 *)(iVar5 + 0x30);
    local_50 = *(uint *)(iVar5 + 0x34);
    local_4c = *(undefined4 *)(iVar5 + 0x38);
    local_48 = *(undefined4 *)(iVar5 + 0x3c);
    local_44 = *(undefined4 *)(iVar5 + 0x40);
    local_40 = *(undefined4 *)(iVar5 + 0x44);
    goto LAB_41cd83aa;
  case 0x42:
    iVar5 = *(int *)(p_Var3 + 8);
    local_58 = *(int *)(iVar5 + 100);
    local_54 = *(undefined4 *)(iVar5 + 0x68);
    local_50 = *(uint *)(iVar5 + 0x6c);
    local_4c = *(undefined4 *)(iVar5 + 0x70);
    local_48 = *(undefined4 *)(iVar5 + 0x74);
    local_44 = *(undefined4 *)(iVar5 + 0x78);
    local_40 = *(undefined4 *)(iVar5 + 0x7c);
    local_3c = *(undefined4 *)(iVar5 + 0x80);
    local_38 = *(undefined4 *)(iVar5 + 0x84);
    local_34 = *(undefined4 *)(iVar5 + 0x88);
    local_30 = *(undefined4 *)(iVar5 + 0x8c);
    local_2c = *(undefined4 *)(iVar5 + 0x90);
    goto LAB_41cd8134;
  case 0x43:
  case 0x59:
  case 0x79:
    local_68 = param_3;
    local_64 = param_4;
    _M_extract_num(&local_70,param_2,param_3,param_4,param_5,param_6,&local_5c,0,9999,4,param_7,
                   &local_60);
    local_68 = local_70;
    local_64 = uStack_6c;
    param_3 = local_70;
    param_4 = uStack_6c;
    if (local_60 == 0) {
      if (local_5c < 0) {
        iVar5 = local_5c + 100;
      }
      else {
        iVar5 = local_5c + -0x76c;
      }
      param_9[5] = iVar5;
    }
    break;
  case 0x44:
    if (this[0x1c] != (ctype)0x1) {
      if (this[0x1c] == (ctype)0x0) {
        ctype<char>::_M_widen_init((ctype<char> *)this);
      }
      if (*(code **)(*(int *)this + 0x1c) != ctype<char>::do_widen) {
        (**(code **)(*(int *)this + 0x1c))(this,&DAT_41d3c7e0,0x41d3c7e9,&local_58);
        goto LAB_41cd81ac;
      }
    }
    local_58 = 0x252f6d25;
    local_54 = 0x79252f64;
    local_50 = local_50 & 0xffffff00;
    goto LAB_41cd81ac;
  default:
    goto switchD_41cd7ed4_caseD_45;
  case 0x48:
    uVar16 = 0x17;
    uVar15 = 0;
    goto LAB_41cd8494;
  case 0x49:
    uVar16 = 0xc;
    uVar15 = 1;
LAB_41cd8494:
    local_68 = param_3;
    local_64 = param_4;
    _M_extract_num(&local_70,param_2,param_3,param_4,param_5,param_6,&local_5c,uVar15,uVar16,2,
                   param_7,&local_60);
    local_68 = local_70;
    local_64 = uStack_6c;
    param_3 = local_70;
    param_4 = uStack_6c;
    if (local_60 == 0) {
      param_9[2] = local_5c;
    }
    break;
  case 0x4d:
    local_68 = param_3;
    local_64 = param_4;
    _M_extract_num(&local_70,param_2,param_3,param_4,param_5,param_6,&local_5c,0,0x3b,2,param_7,
                   &local_60);
    local_68 = local_70;
    local_64 = uStack_6c;
    param_3 = local_70;
    param_4 = uStack_6c;
    if (local_60 == 0) {
      param_9[1] = local_5c;
    }
    break;
  case 0x52:
    if (this[0x1c] != (ctype)0x1) {
      if (this[0x1c] == (ctype)0x0) {
        ctype<char>::_M_widen_init((ctype<char> *)this);
      }
      if (*(code **)(*(int *)this + 0x1c) != ctype<char>::do_widen) {
        (**(code **)(*(int *)this + 0x1c))(this,&DAT_41d3ffe0,0x41d3ffe6,&local_58);
        goto LAB_41cd81ac;
      }
    }
    local_58 = 0x253a4825;
    local_54 = CONCAT22(local_54._2_2_,0x4d);
    goto LAB_41cd81ac;
  case 0x53:
    local_68 = param_3;
    local_64 = param_4;
    _M_extract_num(&local_70,param_2,param_3,param_4,param_5,param_6,&local_5c,0,0x3c,2,param_7,
                   &local_60);
    local_68 = local_70;
    local_64 = uStack_6c;
    param_3 = local_70;
    param_4 = uStack_6c;
    if (local_60 == 0) {
      *param_9 = local_5c;
    }
    break;
  case 0x54:
    if (this[0x1c] != (ctype)0x1) {
      if (this[0x1c] == (ctype)0x0) {
        ctype<char>::_M_widen_init((ctype<char> *)this);
      }
      if (*(code **)(*(int *)this + 0x1c) != ctype<char>::do_widen) {
        (**(code **)(*(int *)this + 0x1c))(this,&DAT_41d3c7ec,0x41d3c7f5,&local_58);
        goto LAB_41cd81ac;
      }
    }
    local_58 = 0x253a4825;
    local_54 = 0x53253a4d;
    local_50 = local_50 & 0xffffff00;
LAB_41cd81ac:
    piVar11 = &local_58;
    goto LAB_41cd81d6;
  case 0x58:
    piVar11 = *(int **)(*(int *)(p_Var3 + 8) + 0x10);
    goto LAB_41cd81d6;
  case 0x5a:
    uVar12 = param_4 & 0xff;
    if (param_3 != (int *)0x0 && bVar2) {
      if ((byte *)param_3[2] < (byte *)param_3[3]) {
        uVar12 = (uint)*(byte *)param_3[2];
      }
      else {
        uVar12 = (**(code **)(*param_3 + 0x24))(param_3);
        if (uVar12 == 0xffffffff) {
          uVar12 = 0xff;
          param_3 = (int *)0x0;
        }
        else {
          uVar12 = uVar12 & 0xff;
        }
      }
    }
    if (-1 < (int)((uint)*(ushort *)(*(int *)(this + 0x18) + uVar12 * 2) << 0x17))
    goto switchD_41cd7ed4_caseD_45;
    local_68 = param_3;
    local_64 = param_4;
    _M_extract_name(&local_70,param_2,param_3,param_4,param_5,param_6,&local_58,
                    &__timepunct_cache<char>::_S_timezones,0xe,param_7,&local_60);
    param_4 = uStack_6c;
    param_3 = local_70;
    local_68 = local_70;
    local_64 = uStack_6c;
    bVar2 = uStack_6c == 0xffffffff;
    bVar9 = local_70 != (int *)0x0 && bVar2;
    bVar13 = bVar2;
    if (bVar9) {
      if (((uint)local_70[2] < (uint)local_70[3]) ||
         (iVar5 = (**(code **)(*local_70 + 0x24))(local_70), iVar5 != -1)) {
        bVar13 = false;
      }
      else {
        param_3 = (int *)0x0;
        bVar9 = false;
        bVar13 = true;
      }
    }
    if (param_5 != (int *)0x0 && bVar14) {
      if ((uint)param_5[2] < (uint)param_5[3]) {
        bVar14 = false;
      }
      else {
        iVar5 = (**(code **)(*param_5 + 0x24))(param_5);
        bVar14 = iVar5 == -1;
        if (bVar14) {
          param_5 = (int *)0x0;
        }
      }
    }
    if (bVar13 != bVar14) {
      if (local_58 == 0 && local_60 == 0) {
        uVar12 = param_4;
        if (bVar9) {
          if ((byte *)param_3[2] < (byte *)param_3[3]) {
            uVar12 = (uint)*(byte *)param_3[2];
          }
          else {
            uVar12 = (**(code **)(*param_3 + 0x24))(param_3);
            if (uVar12 == 0xffffffff) {
              param_3 = (int *)0x0;
            }
          }
        }
        if (this[0x1c] == (ctype)0x0) {
          ctype<char>::_M_widen_init((ctype<char> *)this);
          uVar8 = (**(code **)(*(int *)this + 0x18))(this,0x2d);
        }
        else {
          uVar8 = (uint)(byte)this[0x4a];
        }
        if ((uVar12 & 0xff) != uVar8) {
          if (param_3 != (int *)0x0 && bVar2) {
            if ((byte *)param_3[2] < (byte *)param_3[3]) {
              uVar12 = (uint)*(byte *)param_3[2];
            }
            else {
              uVar12 = (**(code **)(*param_3 + 0x24))(param_3);
              if (uVar12 == 0xffffffff) {
                param_3 = (int *)0x0;
              }
            }
          }
          else {
            uVar12 = param_4;
          }
          if (this[0x1c] == (ctype)0x0) {
            ctype<char>::_M_widen_init((ctype<char> *)this);
            uVar8 = (**(code **)(*(int *)this + 0x18))(this,0x2b);
          }
          else {
            uVar8 = (uint)(byte)this[0x48];
          }
          if ((uVar12 & 0xff) != uVar8) break;
        }
        local_68 = param_3;
        _M_extract_num(&local_70,param_2,param_3,local_64,param_5,param_6,&local_58,0,0x17,2,param_7
                       ,&local_60);
        _M_extract_num(&local_70,param_2,local_70,uStack_6c,param_5,param_6,&local_58,0,0x3b,2,
                       param_7,&local_60);
        local_68 = local_70;
        local_64 = uStack_6c;
        param_3 = local_70;
        param_4 = uStack_6c;
      }
    }
    break;
  case 0x61:
    iVar5 = *(int *)(p_Var3 + 8);
    local_58 = *(int *)(iVar5 + 0x48);
    local_54 = *(undefined4 *)(iVar5 + 0x4c);
    local_50 = *(uint *)(iVar5 + 0x50);
    local_4c = *(undefined4 *)(iVar5 + 0x54);
    local_48 = *(undefined4 *)(iVar5 + 0x58);
    local_44 = *(undefined4 *)(iVar5 + 0x5c);
    local_40 = *(undefined4 *)(iVar5 + 0x60);
LAB_41cd83aa:
    local_68 = param_3;
    local_64 = param_4;
    _M_extract_name(&local_70,param_2,param_3,param_4,param_5,param_6,&local_5c,&local_58,7,param_7,
                    &local_60);
    local_68 = local_70;
    local_64 = uStack_6c;
    param_3 = local_70;
    param_4 = uStack_6c;
    if (local_60 == 0) {
      param_9[6] = local_5c;
    }
    break;
  case 0x62:
  case 0x68:
    iVar5 = *(int *)(p_Var3 + 8);
    local_58 = *(int *)(iVar5 + 0x94);
    local_54 = *(undefined4 *)(iVar5 + 0x98);
    local_50 = *(uint *)(iVar5 + 0x9c);
    local_4c = *(undefined4 *)(iVar5 + 0xa0);
    local_48 = *(undefined4 *)(iVar5 + 0xa4);
    local_44 = *(undefined4 *)(iVar5 + 0xa8);
    local_40 = *(undefined4 *)(iVar5 + 0xac);
    local_3c = *(undefined4 *)(iVar5 + 0xb0);
    local_38 = *(undefined4 *)(iVar5 + 0xb4);
    local_34 = *(undefined4 *)(iVar5 + 0xb8);
    local_30 = *(undefined4 *)(iVar5 + 0xbc);
    local_2c = *(undefined4 *)(iVar5 + 0xc0);
LAB_41cd8134:
    local_68 = param_3;
    local_64 = param_4;
    _M_extract_name(&local_70,param_2,param_3,param_4,param_5,param_6,&local_5c,&local_58,0xc,
                    param_7,&local_60);
    local_68 = local_70;
    local_64 = uStack_6c;
    param_3 = local_70;
    param_4 = uStack_6c;
    if (local_60 == 0) {
      param_9[4] = local_5c;
    }
    break;
  case 99:
    piVar11 = *(int **)(*(int *)(p_Var3 + 8) + 0x18);
    goto LAB_41cd81d6;
  case 100:
    local_68 = param_3;
    local_64 = param_4;
    _M_extract_num(&local_70,param_2,param_3,param_4,param_5,param_6,&local_5c,1,0x1f,2,param_7,
                   &local_60);
    goto joined_r0x41cd8606;
  case 0x65:
    uVar12 = param_4;
    if (param_3 != (int *)0x0 && bVar2) {
      pbVar10 = (byte *)param_3[2];
      if ((byte *)param_3[3] <= pbVar10) {
        uVar12 = (**(code **)(*param_3 + 0x24))(param_3);
        if (uVar12 == 0xffffffff) {
          param_3 = (int *)0x0;
        }
        goto LAB_41cd859e;
      }
      if ((int)((uint)*(ushort *)(*(int *)(this + 0x18) + (uint)*pbVar10 * 2) << 0x12) < 0)
      goto LAB_41cd85b6;
LAB_41cd87a4:
      uVar17 = 2;
      uVar15 = 10;
      uVar16 = 0x1f;
      local_68 = param_3;
      local_64 = param_4;
    }
    else {
LAB_41cd859e:
      if (-1 < (int)((uint)*(ushort *)(*(int *)(this + 0x18) + (uVar12 & 0xff) * 2) << 0x12))
      goto LAB_41cd87a4;
      pbVar10 = (byte *)param_3[2];
      if (pbVar10 < (byte *)param_3[3]) {
LAB_41cd85b6:
        param_3[2] = (int)(pbVar10 + 1);
      }
      else {
        (**(code **)(*param_3 + 0x28))(param_3);
      }
      local_64 = 0xffffffff;
      uVar17 = 1;
      uVar15 = 1;
      uVar16 = 9;
      local_68 = param_3;
    }
    _M_extract_num(&local_70,param_2,local_68,local_64,param_5,param_6,&local_5c,uVar15,uVar16,
                   uVar17,param_7,&local_60);
joined_r0x41cd8606:
    param_3 = local_70;
    param_4 = uStack_6c;
    local_68 = local_70;
    local_64 = uStack_6c;
    if (local_60 == 0) {
      param_9[3] = local_5c;
    }
    break;
  case 0x6d:
    local_68 = param_3;
    local_64 = param_4;
    _M_extract_num(&local_70,param_2,param_3,param_4,param_5,param_6,&local_5c,1,0xc,2,param_7,
                   &local_60);
    local_68 = local_70;
    local_64 = uStack_6c;
    param_3 = local_70;
    param_4 = uStack_6c;
    if (local_60 == 0) {
      param_9[4] = local_5c + -1;
    }
    break;
  case 0x6e:
    if (param_3 != (int *)0x0 && bVar2) {
      if ((byte *)param_3[2] < (byte *)param_3[3]) {
        uVar12 = (uint)*(byte *)param_3[2];
      }
      else {
        uVar12 = (**(code **)(*param_3 + 0x24))(param_3);
        if (uVar12 == 0xffffffff) {
          uVar12 = 0xff;
          param_3 = (int *)0x0;
        }
        else {
          uVar12 = uVar12 & 0xff;
        }
      }
    }
    else {
      uVar12 = param_4 & 0xff;
    }
    uVar8 = (uint)(byte)this[uVar12 + 0x11d];
    if (uVar8 == 0) {
      uVar8 = uVar12;
      if (*(code **)(*(int *)this + 0x20) != ctype<char>::do_narrow) {
        uVar8 = (**(code **)(*(int *)this + 0x20))(this);
      }
      if (uVar8 == 0) goto switchD_41cd7ed4_caseD_45;
      this[uVar12 + 0x11d] = SUB41(uVar8,0);
    }
    if (uVar8 != 10) goto switchD_41cd7ed4_caseD_45;
    goto LAB_41cd7fb8;
  case 0x74:
    if (param_3 != (int *)0x0 && bVar2) {
      if ((byte *)param_3[2] < (byte *)param_3[3]) {
        uVar12 = (uint)*(byte *)param_3[2];
      }
      else {
        uVar12 = (**(code **)(*param_3 + 0x24))(param_3);
        if (uVar12 == 0xffffffff) {
          uVar12 = 0xff;
          param_3 = (int *)0x0;
        }
        else {
          uVar12 = uVar12 & 0xff;
        }
      }
    }
    else {
      uVar12 = param_4 & 0xff;
    }
    uVar8 = (uint)(byte)this[uVar12 + 0x11d];
    if (uVar8 == 0) {
      uVar8 = uVar12;
      if (*(code **)(*(int *)this + 0x20) != ctype<char>::do_narrow) {
        uVar8 = (**(code **)(*(int *)this + 0x20))(this);
      }
      if (uVar8 == 0) goto switchD_41cd7ed4_caseD_45;
      this[uVar12 + 0x11d] = SUB41(uVar8,0);
    }
    if (uVar8 == 9) goto LAB_41cd7fb8;
    goto switchD_41cd7ed4_caseD_45;
  case 0x78:
    piVar11 = *(int **)(*(int *)(p_Var3 + 8) + 8);
LAB_41cd81d6:
    local_68 = param_3;
    local_64 = param_4;
    _M_extract_via_format
              (&local_70,param_2,param_3,param_4,param_5,param_6,param_7,&local_60,param_9,piVar11);
    param_3 = local_68;
    param_4 = local_64;
  }
LAB_41cd7f74:
  uVar12 = uVar6 + 1;
  goto LAB_41cd7dbe;
switchD_41cd7ed4_caseD_45:
  local_60 = local_60 | 4;
  goto LAB_41cd7f74;
}
