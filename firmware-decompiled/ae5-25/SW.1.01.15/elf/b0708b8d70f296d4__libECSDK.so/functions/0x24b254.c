// 功能：实现 _M_extract_wday_or_month：查询、读取或获取所需数据；调用 use_facet<std::ctype<wchar_t>>、wcslen，操作全局量 LAB_0024b43e、LAB_0024b452，根据条件分支处理，包含循环遍历。
// 名称：_M_extract_wday_or_month
// 地址：0x24b254
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::time_get<wchar_t, std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::_M_extract_wday_or_month(std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, int&, wchar_t const**, unsigned
   int, std::ios_base&, std::_Ios_Iostate&) const */

int * std::__cxx11::time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
      _M_extract_wday_or_month
                (int *param_1,undefined4 param_2,int *param_3,uint *param_4,int *param_5,int param_6
                ,uint *param_7,undefined4 *param_8,uint param_9,int param_10,uint *param_11)

{
  int iVar1;
  ctype *pcVar2;
  uint *puVar3;
  size_t sVar4;
  uint *puVar5;
  int *piVar6;
  uint *puVar7;
  uint uVar8;
  uint *puVar9;
  size_t *psVar10;
  size_t *psVar11;
  undefined4 *puVar13;
  undefined4 *puVar12;
  uint *puVar14;
  bool bVar15;
  uint *puVar16;
  int iVar17;
  int aiStack_4c [2];
  uint *local_44;
  int *local_40;
  int local_3c;
  int *local_38;
  uint *local_34;
  int *local_30;
  uint *local_2c;

  local_38 = param_5;
  local_3c = param_6;
  local_40 = param_1;
  local_30 = param_3;
  local_2c = param_4;
  pcVar2 = use_facet<std::ctype<wchar_t>>((locale *)(param_10 + 0x6c));
  iVar1 = -(param_9 * 8 + 8);
  if (param_3 == (int *)0x0) {
LAB_0024b43e:
    if (local_38 != (int *)0x0) {
      if (local_3c == -1) {
        bVar15 = true;
        param_3 = (int *)0x0;
        puVar9 = param_4;
        goto LAB_0024b452;
      }
      param_3 = (int *)0x0;
LAB_0024b538:
      puVar9 = (uint *)0xffffffff;
      goto LAB_0024b49e;
    }
    puVar9 = (uint *)0x0;
    puVar7 = (uint *)0x0;
    puVar14 = (uint *)0x0;
    local_34 = (uint *)local_38;
  }
  else {
    puVar9 = param_4;
    if (param_4 == (uint *)0xffffffff) {
      if ((undefined4 *)param_3[2] < (undefined4 *)param_3[3]) {
        puVar9 = *(uint **)param_3[2];
      }
      else {
        puVar9 = (uint *)(**(code **)(*param_3 + 0x24))(param_3);
      }
      if (puVar9 == (uint *)0xffffffff) goto LAB_0024b43e;
    }
    if (local_38 == (int *)0x0) {
LAB_0024b53e:
      param_4 = puVar9;
LAB_0024b49e:
      puVar14 = (uint *)0x0;
      local_34 = (uint *)param_3;
      if ((param_9 & 0x7fffffff) != 0) {
        puVar14 = (uint *)0x0;
        local_44 = param_4;
        iVar17 = 0;
        puVar12 = param_8;
        do {
          while( true ) {
            puVar13 = puVar12 + 1;
            if ((*(uint **)*puVar12 != puVar9) &&
               (puVar7 = (uint *)(**(code **)(*(int *)pcVar2 + 0x18))(pcVar2,*(uint **)*puVar12),
               puVar7 != puVar9)) break;
            *(int *)((int)aiStack_4c + (int)puVar14 * 4 + iVar1 + 4) = iVar17;
            puVar14 = (uint *)((int)puVar14 + 1);
            iVar17 = iVar17 + 1;
            puVar12 = puVar13;
            if (param_8 + param_9 * 2 == puVar13) goto LAB_0024b4f4;
          }
          iVar17 = iVar17 + 1;
          puVar12 = puVar13;
        } while (param_8 + param_9 * 2 != puVar13);
LAB_0024b4f4:
        puVar3 = local_34;
        param_4 = local_44;
        if (puVar14 != (uint *)0x0) {
          if (local_34 != (uint *)0x0) {
            if (local_34[2] < local_34[3]) {
              local_34[2] = local_34[2] + 4;
            }
            else {
              (**(code **)(*local_34 + 0x28))(local_34);
            }
            param_4 = (uint *)0xffffffff;
          }
          piVar6 = (int *)((int)aiStack_4c + iVar1);
          local_34 = puVar14;
          iVar17 = -((int)puVar14 * 4 + 0xeU & 0xfffffff8);
          local_44 = (uint *)((int)aiStack_4c + iVar17 + iVar1 + 4);
          psVar10 = (size_t *)((int)aiStack_4c + iVar17 + iVar1 + 4);
          do {
            piVar6 = piVar6 + 1;
            sVar4 = wcslen((wchar_t *)param_8[*piVar6]);
            psVar11 = psVar10 + 1;
            *psVar10 = sVar4;
            psVar10 = psVar11;
          } while ((size_t *)((int)aiStack_4c + (int)puVar14 * 4 + iVar17 + iVar1 + 4) != psVar11);
          puVar14 = (uint *)0x1;
          puVar9 = local_34;
          puVar7 = local_44;
          local_34 = puVar3;
          goto LAB_0024b2b4;
        }
      }
      puVar9 = puVar14;
      puVar7 = puVar14;
    }
    else {
      param_4 = puVar9;
      if (local_3c == -1) {
        bVar15 = false;
LAB_0024b452:
        if ((int *)local_38[2] < (int *)local_38[3]) {
          local_3c = *(int *)local_38[2];
        }
        else {
          local_3c = (**(code **)(*local_38 + 0x24))();
        }
        if (local_3c == -1) {
          local_38 = (int *)0x0;
        }
        param_4 = puVar9;
        if ((local_3c == -1) != bVar15) {
          if (param_3 == (int *)0x0) goto LAB_0024b538;
          if (puVar9 == (uint *)0xffffffff) {
            if ((undefined4 *)param_3[2] < (undefined4 *)param_3[3]) {
              puVar9 = *(uint **)param_3[2];
            }
            else {
              puVar9 = (uint *)(**(code **)(*param_3 + 0x24))(param_3);
            }
            if (puVar9 == (uint *)0xffffffff) {
              param_3 = (int *)0x0;
              param_4 = (uint *)0xffffffff;
            }
            else {
              param_4 = puVar9;
            }
            goto LAB_0024b49e;
          }
          goto LAB_0024b53e;
        }
      }
      puVar14 = (uint *)0x0;
      puVar9 = (uint *)0x0;
      puVar7 = (uint *)0x0;
      local_34 = (uint *)param_3;
    }
  }
LAB_0024b2b4:
  iVar17 = (int)puVar14 << 2;
  if (local_34 == (uint *)0x0) goto LAB_0024b39c;
LAB_0024b2be:
  puVar3 = param_4;
  if (param_4 != (uint *)0xffffffff) {
LAB_0024b2c6:
    piVar6 = (int *)local_34;
    param_4 = puVar3;
    if (local_38 == (int *)0x0) goto joined_r0x0024b328;
    if (local_3c == -1) {
      bVar15 = false;
      while( true ) {
        if ((int *)local_38[2] < (int *)local_38[3]) {
          local_3c = *(int *)local_38[2];
        }
        else {
          local_3c = (**(code **)(*local_38 + 0x24))();
        }
        if (local_3c == -1) {
          local_38 = (int *)0x0;
        }
        piVar6 = (int *)local_34;
        if ((local_3c == -1) == bVar15) break;
        if (local_34 == (uint *)0x0) goto LAB_0024b3b2;
        puVar3 = param_4;
        if (param_4 == (uint *)0xffffffff) {
          if ((undefined4 *)local_34[2] < (undefined4 *)local_34[3]) {
            puVar3 = *(uint **)local_34[2];
          }
          else {
            puVar3 = (uint *)(**(code **)(*local_34 + 0x24))(local_34);
          }
          piVar6 = (int *)local_34;
          param_4 = puVar3;
          if (puVar3 == (uint *)0xffffffff) {
            piVar6 = (int *)0x0;
            param_4 = (uint *)0xffffffff;
          }
        }
joined_r0x0024b328:
        while( true ) {
          if (puVar9 == (uint *)0x0) goto LAB_0024b3bc;
          puVar5 = (uint *)0x0;
          puVar16 = (uint *)0x0;
          local_34 = puVar3;
          do {
            if (puVar14 < (uint *)puVar7[(int)puVar5]) {
              if (*(uint **)(param_8[*(int *)((int)aiStack_4c + (int)puVar5 * 4 + iVar1 + 4)] +
                            iVar17) == local_34) {
                puVar5 = (uint *)((int)puVar5 + 1);
              }
              else {
                puVar9 = (uint *)((int)puVar9 + -1);
                *(undefined4 *)((int)aiStack_4c + (int)puVar5 * 4 + iVar1 + 4) =
                     *(undefined4 *)((int)aiStack_4c + (int)puVar9 * 4 + iVar1 + 4);
                puVar7[(int)puVar5] = puVar7[(int)puVar9];
              }
            }
            else {
              puVar16 = (uint *)((int)puVar16 + 1);
              puVar5 = (uint *)((int)puVar5 + 1);
            }
          } while (puVar5 < puVar9);
          if (puVar16 == puVar9) goto LAB_0024b2d2;
          local_34 = (uint *)piVar6;
          if (piVar6 != (int *)0x0) {
            if ((uint)piVar6[2] < (uint)piVar6[3]) {
              piVar6[2] = piVar6[2] + 4;
            }
            else {
              (**(code **)(*piVar6 + 0x28))(piVar6);
            }
            param_4 = (uint *)0xffffffff;
          }
          puVar14 = (uint *)((int)puVar14 + 1);
          iVar17 = iVar17 + 4;
          if (local_34 != (uint *)0x0) goto LAB_0024b2be;
LAB_0024b39c:
          if (local_38 == (int *)0x0) goto LAB_0024b2d4;
LAB_0024b3a2:
          if (local_3c == -1) break;
          local_34 = (uint *)0x0;
LAB_0024b3b2:
          puVar3 = (uint *)0xffffffff;
          piVar6 = (int *)local_34;
        }
        bVar15 = true;
        local_34 = (uint *)0x0;
      }
    }
LAB_0024b2d2:
    local_38 = piVar6;
    goto LAB_0024b2d4;
  }
  if ((undefined4 *)local_34[2] < (undefined4 *)local_34[3]) {
    puVar3 = *(uint **)local_34[2];
  }
  else {
    puVar3 = (uint *)(**(code **)(*local_34 + 0x24))(local_34);
  }
  if (puVar3 != (uint *)0xffffffff) goto LAB_0024b2c6;
  if (local_38 != (int *)0x0) goto LAB_0024b3a2;
LAB_0024b2d4:
  piVar6 = local_38;
  if (puVar9 == (uint *)0x1) {
    puVar7 = (uint *)*puVar7;
joined_r0x0024b5ac:
    if (puVar7 == puVar14) {
LAB_0024b2e0:
      uVar8 = *(uint *)((int)aiStack_4c + iVar1 + 4);
      if (param_9 <= uVar8) {
        uVar8 = uVar8 - param_9;
      }
      *param_7 = uVar8;
      goto LAB_0024b3c8;
    }
  }
  else if (puVar9 == (uint *)0x2) {
    if ((uint *)*puVar7 != puVar14) {
      puVar7 = (uint *)puVar7[1];
      goto joined_r0x0024b5ac;
    }
    goto LAB_0024b2e0;
  }
LAB_0024b3bc:
  *param_11 = *param_11 | 4;
LAB_0024b3c8:
  *local_40 = (int)piVar6;
  local_40[1] = (int)param_4;
  return local_40;
}
