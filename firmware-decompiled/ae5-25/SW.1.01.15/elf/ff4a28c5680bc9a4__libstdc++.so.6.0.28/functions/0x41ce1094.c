// 功能：实现 _M_extract_wday_or_month：查询、读取或获取所需数据；调用 use_facet<std::ctype<wchar_t>>、wcslen，操作全局量 LAB_41ce12c8、LAB_41ce111a，根据条件分支处理，包含循环遍历。
// 名称：_M_extract_wday_or_month
// 地址：0x41ce1094
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::time_get<wchar_t, std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::_M_extract_wday_or_month(std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, int&, wchar_t const**, unsigned
   int, std::ios_base&, std::_Ios_Iostate&) const */

uint * std::__cxx11::time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
       _M_extract_wday_or_month
                 (uint *param_1,undefined4 param_2,int *param_3,uint param_4,int *param_5,
                 int param_6,uint *param_7,undefined4 *param_8,int *param_9,int param_10,
                 uint *param_11)

{
  ctype *pcVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  size_t sVar5;
  int **ppiVar6;
  int *piVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined4 *puVar12;
  int **ppiVar13;
  undefined4 *puVar14;
  int *piVar15;
  size_t *psVar16;
  size_t *psVar17;
  undefined4 *puVar18;
  int *local_48 [4];
  int *local_38;
  undefined4 *local_34;
  int *local_30;
  uint local_2c;
  undefined4 uStack_28;

  local_48[1] = (int *)((int)param_9 << 3);
  piVar7 = (int *)(uint)(param_4 == 0xffffffff);
  if (param_3 == (int *)0x0) {
    piVar7 = (int *)0x0;
  }
  local_38 = param_5;
  local_48[2] = (int *)param_1;
  local_34 = (undefined4 *)param_4;
  local_30 = param_3;
  local_2c = param_4;
  pcVar1 = use_facet<std::ctype<wchar_t>>((locale *)(param_10 + 0x6c));
  ppiVar6 = local_48 + (int)param_9 * -2;
  piVar15 = (int *)(uint)(param_4 == 0xffffffff);
  piVar8 = piVar7;
  if (piVar7 != (int *)0x0) {
    if ((int *)param_3[2] < (int *)param_3[3]) {
      iVar3 = *(int *)param_3[2];
    }
    else {
      iVar3 = (**(code **)(*param_3 + 0x24))(param_3);
    }
    if (iVar3 == -1) {
      piVar8 = (int *)0x0;
      piVar15 = piVar7;
      param_3 = piVar8;
    }
    else {
      piVar15 = (int *)0x0;
    }
  }
  local_48[3] = (int *)(uint)(param_6 == -1);
  piVar7 = local_48[3];
  if (local_38 == (int *)0x0) {
    piVar7 = (int *)0x0;
  }
  if (piVar7 == (int *)0x0) {
    piVar7 = local_48[3];
  }
  else {
    if ((int *)local_38[2] < (int *)local_38[3]) {
      iVar3 = *(int *)local_38[2];
    }
    else {
      iVar3 = (**(code **)(*local_38 + 0x24))();
    }
    if (iVar3 == -1) {
      local_38 = (int *)0x0;
    }
    else {
      piVar7 = (int *)0x0;
    }
  }
  if (piVar7 == piVar15) {
    puVar14 = (undefined4 *)0x0;
    puVar10 = puVar14;
    puVar12 = puVar14;
  }
  else {
    puVar10 = local_34;
    if (piVar8 != (int *)0x0) {
      if ((uint *)param_3[2] < (uint *)param_3[3]) {
        puVar10 = *(undefined4 **)param_3[2];
      }
      else {
        puVar10 = (undefined4 *)(**(code **)(*param_3 + 0x24))(param_3);
      }
      if (puVar10 == (undefined4 *)0xffffffff) {
        param_3 = (int *)0x0;
      }
    }
    piVar7 = local_48[1];
    puVar14 = (undefined4 *)0x0;
    if (((uint)param_9 & 0x7fffffff) != 0) {
      piVar15 = (int *)0x0;
      local_48[1] = param_3;
      puVar14 = (undefined4 *)0x0;
      puVar12 = param_8;
      do {
        while ((puVar2 = puVar12 + 1, (undefined4 *)*(uint *)*puVar12 != puVar10 &&
               (uVar4 = (**(code **)(*(int *)pcVar1 + 0x18))(pcVar1), (undefined4 *)uVar4 != puVar10
               ))) {
          piVar15 = (int *)((int)piVar15 + 1);
          puVar12 = puVar2;
          if ((undefined4 *)((int)piVar7 + (int)param_8) == puVar2) goto LAB_41ce12c8;
        }
        ppiVar6[(int)puVar14] = piVar15;
        puVar14 = (undefined4 *)((int)puVar14 + 1);
        piVar15 = (int *)((int)piVar15 + 1);
        puVar12 = puVar2;
      } while ((undefined4 *)((int)piVar7 + (int)param_8) != puVar2);
LAB_41ce12c8:
      param_3 = local_48[1];
      if (puVar14 != (undefined4 *)0x0) {
        if ((uint)local_48[1][2] < (uint)local_48[1][3]) {
          local_48[1][2] = local_48[1][2] + 4;
        }
        else {
          (**(code **)(*local_48[1] + 0x28))(local_48[1]);
        }
        iVar11 = (int)puVar14 * 4;
        ppiVar13 = local_48 + (int)param_9 * -2 + -1;
        local_34 = puVar14;
        iVar3 = -(iVar11 + 7U & 0xfffffff8);
        psVar16 = (size_t *)((int)ppiVar6 + iVar3);
        do {
          ppiVar13 = ppiVar13 + 1;
          sVar5 = wcslen((wchar_t *)param_8[(int)*ppiVar13]);
          psVar17 = psVar16 + 1;
          *psVar16 = sVar5;
          puVar14 = local_34;
          psVar16 = psVar17;
        } while ((size_t *)((int)ppiVar6 + iVar11 + iVar3) != psVar17);
        local_34 = (undefined4 *)0xffffffff;
        puVar10 = (undefined4 *)((int)ppiVar6 + iVar3);
        puVar12 = (undefined4 *)0x1;
        goto LAB_41ce111a;
      }
    }
    puVar10 = puVar14;
    puVar12 = puVar14;
  }
LAB_41ce111a:
  do {
    piVar15 = (int *)(uint)(local_34 == (undefined4 *)0xffffffff);
    piVar7 = piVar15;
    if (param_3 == (int *)0x0) {
      piVar7 = (int *)0x0;
    }
    if (piVar7 == (int *)0x0) {
      piVar7 = piVar15;
    }
    else {
      if ((int *)param_3[2] < (int *)param_3[3]) {
        iVar3 = *(int *)param_3[2];
      }
      else {
        local_48[1] = piVar7;
        iVar3 = (**(code **)(*param_3 + 0x24))(param_3);
        piVar7 = local_48[1];
      }
      if (iVar3 == -1) {
        param_3 = (int *)0x0;
      }
      else {
        piVar7 = (int *)0x0;
      }
    }
    piVar8 = local_48[3];
    if (local_38 == (int *)0x0) {
      piVar8 = (int *)0x0;
    }
    if (piVar8 == (int *)0x0) {
      if (local_48[3] == piVar7) break;
    }
    else {
      if ((int *)local_38[2] < (int *)local_38[3]) {
        iVar3 = *(int *)local_38[2];
      }
      else {
        local_48[0] = piVar7;
        local_48[1] = piVar8;
        iVar3 = (**(code **)(*local_38 + 0x24))();
        piVar8 = local_48[1];
        piVar7 = local_48[0];
      }
      if (iVar3 == -1) {
        local_38 = (int *)0x0;
      }
      else {
        piVar8 = (int *)0x0;
      }
      if (piVar8 == piVar7) break;
    }
    if (param_3 == (int *)0x0) {
      piVar15 = (int *)0x0;
    }
    puVar2 = local_34;
    if (piVar15 != (int *)0x0) {
      if ((uint *)param_3[2] < (uint *)param_3[3]) {
        puVar2 = *(undefined4 **)param_3[2];
      }
      else {
        puVar2 = (undefined4 *)(**(code **)(*param_3 + 0x24))(param_3);
      }
      if (puVar2 == (undefined4 *)0xffffffff) {
        param_3 = (int *)0x0;
      }
    }
    if (puVar14 == (undefined4 *)0x0) goto LAB_41ce11e0;
    puVar9 = (undefined4 *)0x0;
    puVar18 = (undefined4 *)0x0;
    do {
      if (puVar12 < (undefined4 *)puVar10[(int)puVar9]) {
        if ((undefined4 *)*(uint *)(param_8[(int)ppiVar6[(int)puVar9]] + (int)puVar12 * 4) == puVar2
           ) {
          puVar9 = (undefined4 *)((int)puVar9 + 1);
        }
        else {
          puVar14 = (undefined4 *)((int)puVar14 + -1);
          ppiVar6[(int)puVar9] = ppiVar6[(int)puVar14];
          puVar10[(int)puVar9] = puVar10[(int)puVar14];
        }
      }
      else {
        puVar18 = (undefined4 *)((int)puVar18 + 1);
        puVar9 = (undefined4 *)((int)puVar9 + 1);
      }
    } while (puVar9 < puVar14);
    if (puVar18 == puVar14) break;
    if ((uint)param_3[2] < (uint)param_3[3]) {
      param_3[2] = param_3[2] + 4;
    }
    else {
      (**(code **)(*param_3 + 0x28))(param_3);
    }
    local_34 = (undefined4 *)0xffffffff;
    puVar12 = (undefined4 *)((int)puVar12 + 1);
  } while( true );
  if (puVar14 == (undefined4 *)0x1) {
    puVar10 = (undefined4 *)*puVar10;
joined_r0x41ce126c:
    if (puVar10 == puVar12) {
LAB_41ce1228:
      piVar7 = *ppiVar6;
      if (param_9 <= piVar7) {
        piVar7 = (int *)((int)piVar7 - (int)param_9);
      }
      *param_7 = (uint)piVar7;
      goto LAB_41ce11ec;
    }
  }
  else if (puVar14 == (undefined4 *)0x2) {
    if ((undefined4 *)*puVar10 != puVar12) {
      puVar10 = (undefined4 *)puVar10[1];
      goto joined_r0x41ce126c;
    }
    goto LAB_41ce1228;
  }
LAB_41ce11e0:
  *param_11 = *param_11 | 4;
LAB_41ce11ec:
  *local_48[2] = (int)param_3;
  local_48[2][1] = (int)local_34;
  return (uint *)local_48[2];
}
