// 功能：实现 get：查询、读取或获取所需数据；调用 use_facet<std::ctype<wchar_t>>、_M_extract_via_format，操作全局量 LAB_41d1233e、LAB_41d124b4，根据条件分支处理，包含循环遍历。
// 名称：get
// 地址：0x41d12150
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::time_get<wchar_t, std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::get(std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&,
   std::_Ios_Iostate&, tm*, wchar_t const*, wchar_t const*) const */

undefined4 *
std::time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::get
          (undefined4 *param_1,undefined4 param_2,int *param_3,int param_4,int *param_5,int param_6,
          int param_7,uint *param_8,undefined4 param_9,undefined4 *param_10,undefined4 *param_11)

{
  bool bVar1;
  ctype *pcVar2;
  int iVar3;
  int iVar4;
  ctype *pcVar5;
  int iVar6;
  locale *plVar7;
  undefined4 *puVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  undefined4 *local_74;
  int *local_58;
  int iStack_54;
  int *local_50;
  int local_4c;
  int *local_48;
  int iStack_44;
  int *local_40;
  int local_3c;
  undefined4 local_38;
  int local_34;
  int local_30;
  undefined4 local_2c;

  plVar7 = (locale *)(param_7 + 0x6c);
  local_50 = param_3;
  local_4c = param_4;
  pcVar2 = use_facet<std::ctype<wchar_t>>(plVar7);
  *param_8 = 0;
  if (param_10 == param_11) {
LAB_41d1233e:
    *param_1 = param_3;
    param_1[1] = param_4;
    return param_1;
  }
  bVar1 = param_6 == -1;
  do {
    bVar11 = param_4 == -1;
    if (param_3 != (int *)0x0 && bVar11) {
      if ((int *)param_3[2] < (int *)param_3[3]) {
        iVar3 = *(int *)param_3[2];
      }
      else {
        iVar3 = (**(code **)(*param_3 + 0x24))(param_3);
      }
      bVar10 = iVar3 == -1;
      if (bVar10) {
        param_3 = (int *)0x0;
      }
    }
    else {
      bVar10 = bVar11;
    }
    bVar9 = bVar1;
    if (param_5 != (int *)0x0 && bVar1) {
      if ((int *)param_5[2] < (int *)param_5[3]) {
        iVar3 = *(int *)param_5[2];
      }
      else {
        iVar3 = (**(code **)(*param_5 + 0x24))(param_5);
      }
      if (iVar3 == -1) {
        param_5 = (int *)0x0;
      }
      bVar9 = iVar3 == -1;
    }
    if (bVar10 == bVar9) {
      *param_8 = 6;
      goto LAB_41d1233e;
    }
    iVar3 = (**(code **)(*(int *)pcVar2 + 0x30))(pcVar2,*param_10,0);
    if (iVar3 == 0x25) {
      local_74 = param_10 + 1;
      if (param_11 == local_74) {
LAB_41d124b4:
        *param_8 = 4;
        goto LAB_41d1233e;
      }
      iVar3 = (**(code **)(*(int *)pcVar2 + 0x30))(pcVar2,param_10[1],0);
      if (iVar3 == 0x45 || iVar3 == 0x4f) {
        local_74 = param_10 + 2;
        if (param_11 == local_74) goto LAB_41d124b4;
        iVar4 = (**(code **)(*(int *)pcVar2 + 0x30))(pcVar2,param_10[2]);
        pcVar5 = use_facet<std::ctype<wchar_t>>(plVar7);
        iVar6 = *(int *)pcVar5;
        *param_8 = 0;
        local_38 = (**(code **)(iVar6 + 0x28))(pcVar5,0x25);
        if (iVar3 == 0) {
          iVar3 = iVar4;
          goto LAB_41d124d2;
        }
        local_2c = 0;
        local_34 = iVar3;
        local_30 = iVar4;
      }
      else {
        pcVar5 = use_facet<std::ctype<wchar_t>>(plVar7);
        iVar4 = *(int *)pcVar5;
        *param_8 = 0;
        local_38 = (**(code **)(iVar4 + 0x28))(pcVar5,0x25);
LAB_41d124d2:
        local_30 = 0;
        local_34 = iVar3;
      }
      local_3c = param_6;
      local_48 = param_3;
      iStack_44 = param_4;
      local_40 = param_5;
      _M_extract_via_format
                (&local_58,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,&local_38
                );
      param_4 = iStack_54;
      param_3 = local_58;
      local_48 = local_58;
      iStack_44 = iStack_54;
      bVar11 = iStack_54 == -1;
      if (local_58 != (int *)0x0 && bVar11) {
        if ((int *)local_58[2] < (int *)local_58[3]) {
          iVar3 = *(int *)local_58[2];
        }
        else {
          iVar3 = (**(code **)(*local_58 + 0x24))(local_58);
        }
        bVar11 = iVar3 == -1;
        if (bVar11) {
          param_3 = (int *)0x0;
        }
      }
      if (param_5 != (int *)0x0 && bVar1) {
        if ((int *)param_5[2] < (int *)param_5[3]) {
          iVar3 = *(int *)param_5[2];
        }
        else {
          iVar3 = (**(code **)(*param_5 + 0x24))(param_5);
        }
        bVar10 = iVar3 == -1;
      }
      else {
        bVar10 = bVar1;
      }
      if (bVar11 == bVar10) {
        *param_8 = *param_8 | 2;
      }
      param_10 = local_74 + 1;
    }
    else {
      iVar3 = (**(code **)(*(int *)pcVar2 + 8))(pcVar2,0x2000,*param_10);
      if (iVar3 != 0) {
        param_10 = param_10 + 1;
        if (param_11 != param_10) {
          do {
            puVar8 = param_10 + 1;
            iVar3 = (**(code **)(*(int *)pcVar2 + 8))(pcVar2,0x2000,*param_10);
            if (iVar3 == 0) break;
            param_10 = puVar8;
          } while (param_11 != puVar8);
        }
        do {
          bVar11 = param_4 == -1;
          bVar9 = param_3 != (int *)0x0;
          bVar10 = bVar11;
          if (bVar9 && bVar11) {
            if ((int *)param_3[2] < (int *)param_3[3]) {
              iVar3 = *(int *)param_3[2];
            }
            else {
              iVar3 = (**(code **)(*param_3 + 0x24))(param_3);
            }
            if (iVar3 == -1) {
              param_3 = (int *)0x0;
            }
            bVar10 = iVar3 == -1 && (bVar9 && bVar11);
          }
          if (param_5 != (int *)0x0 && bVar1) {
            if ((int *)param_5[2] < (int *)param_5[3]) {
              iVar3 = *(int *)param_5[2];
            }
            else {
              iVar3 = (**(code **)(*param_5 + 0x24))(param_5);
            }
            bVar9 = iVar3 == -1;
            if (bVar9) {
              param_5 = (int *)0x0;
            }
          }
          else {
            bVar9 = bVar1;
          }
          if (bVar9 == bVar10) goto joined_r0x41d121fa;
          iVar3 = param_4;
          if (param_3 != (int *)0x0 && bVar11) {
            if ((int *)param_3[2] < (int *)param_3[3]) {
              iVar3 = *(int *)param_3[2];
            }
            else {
              iVar3 = (**(code **)(*param_3 + 0x24))(param_3);
            }
            if (iVar3 == -1) {
              param_3 = (int *)0x0;
            }
          }
          iVar3 = (**(code **)(*(int *)pcVar2 + 8))(pcVar2,0x2000,iVar3);
          if (iVar3 == 0) goto joined_r0x41d121fa;
          if ((uint)param_3[2] < (uint)param_3[3]) {
            param_3[2] = param_3[2] + 4;
          }
          else {
            (**(code **)(*param_3 + 0x28))(param_3);
          }
          param_4 = -1;
        } while( true );
      }
      if (param_3 != (int *)0x0 && bVar11) {
        if ((int *)param_3[2] < (int *)param_3[3]) {
          iVar3 = *(int *)param_3[2];
        }
        else {
          iVar3 = (**(code **)(*param_3 + 0x24))(param_3,param_4);
        }
        if (iVar3 == -1) {
          param_3 = (int *)0x0;
          goto LAB_41d121c6;
        }
        iVar3 = (**(code **)(*(int *)pcVar2 + 0x20))(pcVar2);
        iVar4 = (**(code **)(*(int *)pcVar2 + 0x20))(pcVar2,*param_10);
        if (iVar4 != iVar3) {
          if ((int *)param_3[2] < (int *)param_3[3]) {
            iVar3 = *(int *)param_3[2];
          }
          else {
            iVar3 = (**(code **)(*param_3 + 0x24))(param_3);
          }
          if (iVar3 == -1) {
            param_3 = (int *)0x0;
          }
          goto LAB_41d1249a;
        }
      }
      else {
LAB_41d121c6:
        iVar3 = (**(code **)(*(int *)pcVar2 + 0x20))(pcVar2);
        iVar4 = (**(code **)(*(int *)pcVar2 + 0x20))(pcVar2,*param_10);
        if (iVar3 != iVar4) {
LAB_41d1249a:
          iVar3 = (**(code **)(*(int *)pcVar2 + 0x18))(pcVar2);
          iVar4 = (**(code **)(*(int *)pcVar2 + 0x18))(pcVar2,*param_10);
          if (iVar4 != iVar3) goto LAB_41d124b4;
        }
      }
      if ((uint)param_3[2] < (uint)param_3[3]) {
        param_3[2] = param_3[2] + 4;
      }
      else {
        (**(code **)(*param_3 + 0x28))(param_3);
      }
      param_10 = param_10 + 1;
      param_4 = -1;
    }
joined_r0x41d121fa:
    if ((param_10 == param_11) || (*param_8 != 0)) goto LAB_41d1233e;
  } while( true );
}
