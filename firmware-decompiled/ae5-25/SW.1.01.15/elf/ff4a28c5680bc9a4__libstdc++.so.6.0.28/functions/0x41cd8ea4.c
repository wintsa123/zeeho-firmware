// 功能：实现 get：查询、读取或获取所需数据；调用 use_facet<std::ctype<char>>、_M_widen_init、_M_extract_via_format，操作全局量 LAB_41cd8fde、LAB_41cd8efa，根据条件分支处理，包含循环遍历。
// 名称：get
// 地址：0x41cd8ea4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* std::__cxx11::time_get<char, std::istreambuf_iterator<char, std::char_traits<char> >
   >::get(std::istreambuf_iterator<char, std::char_traits<char> >, std::istreambuf_iterator<char,
   std::char_traits<char> >, std::ios_base&, std::_Ios_Iostate&, tm*, char const*, char const*)
   const */

undefined4 *
std::__cxx11::time_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::get
          (undefined4 *param_1,int *param_2,int *param_3,uint param_4,int *param_5,int param_6,
          int param_7,uint *param_8,undefined4 param_9,byte *param_10,byte *param_11)

{
  undefined1 uVar1;
  ushort uVar2;
  bool bVar3;
  ctype cVar4;
  ctype *pcVar5;
  int iVar6;
  int iVar7;
  ctype *this;
  uint uVar8;
  byte *pbVar9;
  uint uVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  undefined8 uVar15;
  uint local_70;
  byte *local_6c;
  int *local_50;
  uint uStack_4c;
  int *local_48;
  uint local_44;
  ctype local_3c;
  undefined1 local_3b;
  undefined1 local_3a;
  undefined1 local_39;
  int *local_38;
  uint uStack_34;
  int *local_30;
  int local_2c;

  local_48 = param_3;
  local_44 = param_4;
  pcVar5 = use_facet<std::ctype<char>>((locale *)(param_7 + 0x6c));
  *param_8 = 0;
  if (param_10 == param_11) {
LAB_41cd8fde:
    *param_1 = param_3;
    param_1[1] = param_4;
    return param_1;
  }
  bVar3 = param_6 == -1;
LAB_41cd8efa:
  bVar14 = param_4 == 0xffffffff;
  if (param_3 != (int *)0x0 && bVar14) {
    if ((uint)param_3[2] < (uint)param_3[3]) {
      bVar13 = false;
    }
    else {
      iVar6 = (**(code **)(*param_3 + 0x24))(param_3);
      bVar13 = iVar6 == -1;
      if (bVar13) {
        param_3 = (int *)0x0;
      }
    }
  }
  else {
    bVar13 = bVar14;
  }
  bVar11 = bVar3;
  if (param_5 != (int *)0x0 && bVar3) {
    if ((uint)param_5[2] < (uint)param_5[3]) {
      bVar11 = false;
    }
    else {
      iVar6 = (**(code **)(*param_5 + 0x24))(param_5);
      if (iVar6 == -1) {
        param_5 = (int *)0x0;
      }
      bVar11 = iVar6 == -1;
    }
  }
  if (bVar13 == bVar11) {
    *param_8 = 6;
    goto LAB_41cd8fde;
  }
  uVar8 = (uint)*param_10;
  uVar10 = (uint)(byte)pcVar5[uVar8 + 0x11d];
  if (uVar10 == 0) {
    uVar10 = uVar8;
    if (*(code **)(*(int *)pcVar5 + 0x20) != ctype<char>::do_narrow) {
      uVar10 = (**(code **)(*(int *)pcVar5 + 0x20))(pcVar5,uVar8,0);
    }
    if (uVar10 != 0) {
      pcVar5[uVar8 + 0x11d] = SUB41(uVar10,0);
      goto LAB_41cd8f58;
    }
LAB_41cd8f5c:
    uVar2 = *(ushort *)(*(int *)(pcVar5 + 0x18) + (uint)*param_10 * 2);
    if ((uVar2 & 0x2000) != 0) {
      param_10 = param_10 + 1;
      if (param_11 != param_10) {
        do {
          pbVar9 = param_10 + 1;
          if (-1 < (int)((uint)*(ushort *)(*(int *)(pcVar5 + 0x18) + (uint)*param_10 * 2) << 0x12))
          break;
          param_10 = pbVar9;
        } while (param_11 != pbVar9);
      }
      do {
        bVar14 = param_4 == 0xffffffff;
        bVar12 = param_3 != (int *)0x0;
        bVar13 = bVar14;
        bVar11 = bVar3;
        if (!bVar12 || !bVar14) {
LAB_41cd9178:
          bVar12 = param_5 != (int *)0x0 && bVar3;
          if (param_5 == (int *)0x0 || !bVar3) goto LAB_41cd9188;
LAB_41cd91f6:
          if ((uint)param_5[2] < (uint)param_5[3]) {
            bVar11 = false;
            goto LAB_41cd9188;
          }
          iVar6 = (**(code **)(*param_5 + 0x24))(param_5);
          if (iVar6 == -1) {
            param_5 = (int *)0x0;
          }
          else {
            bVar12 = false;
          }
          if (bVar13 == bVar12) goto LAB_41cd8fd0;
        }
        else {
          if ((uint)param_3[2] < (uint)param_3[3]) {
            bVar13 = false;
            goto LAB_41cd9178;
          }
          iVar6 = (**(code **)(*param_3 + 0x24))(param_3);
          if (iVar6 == -1) {
            param_3 = (int *)0x0;
          }
          bVar13 = iVar6 == -1 && (bVar12 && bVar14);
          bVar12 = true;
          if (param_5 != (int *)0x0 && bVar3) goto LAB_41cd91f6;
LAB_41cd9188:
          if (bVar13 == bVar11) goto LAB_41cd8fd0;
        }
        uVar10 = param_4;
        if (param_3 != (int *)0x0 && bVar14) {
          pbVar9 = (byte *)param_3[2];
          if ((byte *)param_3[3] <= pbVar9) {
            uVar10 = (**(code **)(*param_3 + 0x24))(param_3);
            if (uVar10 == 0xffffffff) {
              param_3 = (int *)0x0;
            }
            goto LAB_41cd9198;
          }
          if (-1 < (int)((uint)*(ushort *)(*(int *)(pcVar5 + 0x18) + (uint)*pbVar9 * 2) << 0x12))
          goto code_r0x41cd9236;
LAB_41cd91ae:
          param_3[2] = (int)(pbVar9 + 1);
        }
        else {
LAB_41cd9198:
          if (-1 < (int)((uint)*(ushort *)(*(int *)(pcVar5 + 0x18) + (uVar10 & 0xff) * 2) << 0x12))
          goto LAB_41cd8fd0;
          pbVar9 = (byte *)param_3[2];
          if (pbVar9 < (byte *)param_3[3]) goto LAB_41cd91ae;
          (**(code **)(*param_3 + 0x28))(param_3);
        }
        param_4 = 0xffffffff;
      } while( true );
    }
    uVar10 = param_4 & 0xff;
    if (param_3 != (int *)0x0 && bVar14) {
      if ((undefined1 *)param_3[2] < (undefined1 *)param_3[3]) {
        uVar1 = *(undefined1 *)param_3[2];
      }
      else {
        iVar6 = (**(code **)(*param_3 + 0x24))(param_3,uVar10);
        if (iVar6 == -1) {
          uVar10 = 0xff;
          param_3 = (int *)(uVar2 & 0x2000);
          goto LAB_41cd8f7e;
        }
        uVar1 = (undefined1)iVar6;
      }
      iVar6 = (**(code **)(*(int *)pcVar5 + 0x10))(pcVar5,uVar1);
      uVar15 = (**(code **)(*(int *)pcVar5 + 0x10))(pcVar5,*param_10);
      if ((int)uVar15 != iVar6) {
        if ((byte *)param_3[2] < (byte *)param_3[3]) {
          uVar10 = (uint)*(byte *)param_3[2];
        }
        else {
          uVar10 = (**(code **)(*param_3 + 0x24))(param_3,(int)((ulonglong)uVar15 >> 0x20));
          if (uVar10 == 0xffffffff) {
            uVar10 = 0xff;
            param_3 = (int *)0x0;
          }
          else {
            uVar10 = uVar10 & 0xff;
          }
        }
        goto LAB_41cd8f9e;
      }
    }
    else {
LAB_41cd8f7e:
      iVar6 = (**(code **)(*(int *)pcVar5 + 0x10))(pcVar5,uVar10);
      iVar7 = (**(code **)(*(int *)pcVar5 + 0x10))(pcVar5,*param_10);
      if (iVar6 != iVar7) {
        uVar10 = param_4 & 0xff;
LAB_41cd8f9e:
        iVar6 = (**(code **)(*(int *)pcVar5 + 8))(pcVar5,uVar10);
        iVar7 = (**(code **)(*(int *)pcVar5 + 8))(pcVar5,*param_10);
        if (iVar7 != iVar6) goto LAB_41cd93d6;
      }
    }
    if ((uint)param_3[2] < (uint)param_3[3]) {
      param_3[2] = param_3[2] + 1;
    }
    else {
      (**(code **)(*param_3 + 0x28))(param_3);
    }
    param_10 = param_10 + 1;
    param_4 = 0xffffffff;
    goto LAB_41cd8fd0;
  }
LAB_41cd8f58:
  if (uVar10 != 0x25) goto LAB_41cd8f5c;
  local_6c = param_10 + 1;
  if (param_11 == local_6c) {
LAB_41cd93d6:
    *param_8 = 4;
    goto LAB_41cd8fde;
  }
  uVar10 = (uint)param_10[1];
  local_70 = (uint)(byte)pcVar5[uVar10 + 0x11d];
  if ((byte)pcVar5[uVar10 + 0x11d] == 0) {
    uVar8 = uVar10;
    if (*(code **)(*(int *)pcVar5 + 0x20) != ctype<char>::do_narrow) {
      uVar8 = (**(code **)(*(int *)pcVar5 + 0x20))(pcVar5,uVar10,0);
    }
    local_70 = uVar8;
    if (uVar8 != 0) {
      pcVar5[uVar10 + 0x11d] = SUB41(uVar8,0);
      goto LAB_41cd9036;
    }
  }
  else {
LAB_41cd9036:
    uVar8 = local_70;
    if (local_70 == 0x45 || local_70 == 0x4f) {
      local_6c = param_10 + 2;
      if (param_11 == local_6c) goto LAB_41cd93d6;
      uVar10 = (uint)param_10[2];
      uVar8 = (uint)(byte)pcVar5[uVar10 + 0x11d];
      if (uVar8 == 0) {
        uVar8 = uVar10;
        if (*(code **)(*(int *)pcVar5 + 0x20) != ctype<char>::do_narrow) {
          uVar8 = (**(code **)(*(int *)pcVar5 + 0x20))(pcVar5,uVar10);
        }
        if (uVar8 != 0) {
          pcVar5[uVar10 + 0x11d] = SUB41(uVar8,0);
        }
      }
      else {
      }
    }
    else {
      local_70 = 0;
    }
  }
  if (*(code **)(*param_2 + 0x20) == do_get) {
    this = use_facet<std::ctype<char>>((locale *)(param_7 + 0x6c));
    *param_8 = 0;
    if (this[0x1c] == (ctype)0x0) {
      ctype<char>::_M_widen_init((ctype<char> *)this);
      cVar4 = (ctype)0x25;
      if (*(code **)(*(int *)this + 0x18) != ctype<char>::do_widen) {
        cVar4 = (ctype)(**(code **)(*(int *)this + 0x18))(this,0x25);
      }
    }
    else {
      cVar4 = this[0x42];
    }
    local_3c = cVar4;
    if (local_70 == 0) {
      local_3a = 0;
      local_3b = (char)uVar8;
    }
    else {
      local_3b = (undefined1)local_70;
      local_39 = 0;
      local_3a = (char)uVar8;
    }
    local_2c = param_6;
    local_38 = param_3;
    uStack_34 = param_4;
    local_30 = param_5;
    _M_extract_via_format
              (&local_50,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,&local_3c);
    param_4 = uStack_4c;
    param_3 = local_50;
    local_38 = local_50;
    uStack_34 = uStack_4c;
    bVar14 = uStack_4c == 0xffffffff;
    if (local_50 != (int *)0x0 && bVar14) {
      if ((uint)local_50[2] < (uint)local_50[3]) {
        bVar14 = false;
      }
      else {
        iVar6 = (**(code **)(*local_50 + 0x24))(local_50);
        bVar14 = iVar6 == -1;
        if (bVar14) {
          param_3 = (int *)0x0;
        }
      }
    }
    if (param_5 != (int *)0x0 && bVar3) {
      if ((uint)param_5[2] < (uint)param_5[3]) {
        bVar13 = false;
      }
      else {
        iVar6 = (**(code **)(*param_5 + 0x24))(param_5);
        bVar13 = iVar6 == -1;
      }
    }
    else {
      bVar13 = bVar3;
    }
    if (bVar14 == bVar13) {
      *param_8 = *param_8 | 2;
    }
  }
  else {
    local_48 = param_3;
    local_44 = param_4;
    (**(code **)(*param_2 + 0x20))
              (&local_50,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,uVar8,
               local_70);
    local_48 = local_50;
    local_44 = uStack_4c;
    param_3 = local_50;
    param_4 = uStack_4c;
  }
  param_10 = local_6c + 1;
LAB_41cd8fd0:
  if ((param_11 == param_10) || (*param_8 != 0)) goto LAB_41cd8fde;
  goto LAB_41cd8efa;
code_r0x41cd9236:
  param_4 = 0xffffffff;
  goto LAB_41cd8fd0;
}
