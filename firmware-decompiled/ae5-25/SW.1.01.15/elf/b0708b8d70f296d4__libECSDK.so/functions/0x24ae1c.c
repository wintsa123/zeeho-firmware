// 功能：实现 _M_extract_name：查询、读取或获取所需数据；调用 use_facet<std::ctype<wchar_t>>、wcslen，操作全局量 LAB_0024aea8、LAB_0024b03a，根据条件分支处理，包含循环遍历。
// 名称：_M_extract_name
// 地址：0x24ae1c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::time_get<wchar_t, std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::_M_extract_name(std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, int&, wchar_t const**, unsigned
   int, std::ios_base&, std::_Ios_Iostate&) const */

int * std::__cxx11::time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
      _M_extract_name(int *param_1,undefined4 param_2,int *param_3,wchar_t param_4,int *param_5,
                     int param_6,int *param_7,undefined4 *param_8,int param_9,int param_10,
                     uint *param_11)

{
  ctype *pcVar1;
  wchar_t wVar2;
  size_t sVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  wchar_t wVar7;
  uint uVar8;
  int iVar9;
  bool bVar10;
  undefined4 *puVar12;
  undefined4 *puVar11;
  uint uVar13;
  wchar_t wVar14;
  wchar_t *__s;
  int *piVar15;
  int iVar16;
  size_t sVar17;
  bool bVar18;
  int *local_48;
  int local_44;
  int local_40;
  int *local_3c;
  wchar_t local_38;
  int *local_34;
  int *local_30;
  wchar_t local_2c;

  local_3c = param_5;
  local_44 = param_6;
  local_48 = param_1;
  local_38 = param_4;
  local_30 = param_3;
  local_2c = param_4;
  pcVar1 = use_facet<std::ctype<wchar_t>>((locale *)(param_10 + 0x6c));
  iVar16 = -(param_9 * 4 + 0xeU & 0xfffffff8);
  if (param_3 == (int *)0x0) {
LAB_0024aea8:
    if (local_3c == (int *)0x0) {
LAB_0024b03a:
      param_3 = (int *)0x0;
      goto LAB_0024ae76;
    }
    if (local_44 == -1) {
      bVar10 = true;
      param_3 = (int *)0x0;
      goto LAB_0024aec0;
    }
    param_3 = (int *)0x0;
LAB_0024b144:
    wVar7 = L'\xffffffff';
LAB_0024af0e:
    if (param_9 != 0) {
      uVar8 = 0;
      iVar9 = 0;
      puVar11 = param_8;
      local_34 = param_3;
      do {
        while( true ) {
          puVar12 = puVar11 + 1;
          if ((*(wchar_t *)*puVar11 != wVar7) &&
             (wVar2 = (**(code **)(*(int *)pcVar1 + 0x18))(pcVar1,*(wchar_t *)*puVar11),
             wVar2 != wVar7)) break;
          *(int *)((int)&local_48 + uVar8 * 4 + iVar16) = iVar9;
          uVar8 = uVar8 + 1;
          iVar9 = iVar9 + 1;
          puVar11 = puVar12;
          if (param_8 + param_9 == puVar12) goto LAB_0024af60;
        }
        iVar9 = iVar9 + 1;
        puVar11 = puVar12;
      } while (param_8 + param_9 != puVar12);
LAB_0024af60:
      param_3 = local_34;
      local_34 = (int *)0x0;
      while (1 < uVar8) {
        local_40 = *(int *)((int)&local_48 + iVar16);
        uVar13 = 1;
        wVar7 = wcslen((wchar_t *)param_8[local_40]);
        piVar6 = (int *)((int)&local_48 + iVar16);
        do {
          piVar6 = piVar6 + 1;
          uVar13 = uVar13 + 1;
          wVar2 = wcslen((wchar_t *)param_8[*piVar6]);
          if ((uint)wVar2 <= (uint)wVar7) {
            wVar7 = wVar2;
          }
        } while (uVar13 < uVar8);
        local_34 = (int *)((int)local_34 + L'\x01');
        if (param_3 == (int *)0x0) {
          if (((uint)wVar7 <= local_34) || (local_3c == (int *)0x0)) goto LAB_0024ae76;
LAB_0024b0ba:
          if (local_44 == -1) {
            bVar10 = true;
            param_3 = (int *)0x0;
LAB_0024b0d8:
            if ((int *)local_3c[2] < (int *)local_3c[3]) {
              local_44 = *(int *)local_3c[2];
            }
            else {
              local_44 = (**(code **)(*local_3c + 0x24))();
            }
            bVar18 = local_44 == -1;
            if (bVar18) {
              local_44 = -1;
            }
            if (bVar18) {
              local_3c = (int *)0x0;
            }
            if (bVar18 == bVar10) goto LAB_0024ae76;
          }
          else {
            param_3 = (int *)0x0;
          }
        }
        else {
          if ((uint)param_3[2] < (uint)param_3[3]) {
            param_3[2] = param_3[2] + 4;
          }
          else {
            (**(code **)(*param_3 + 0x28))(param_3);
          }
          if ((uint)wVar7 <= local_34) {
            local_38 = L'\xffffffff';
            goto LAB_0024ae76;
          }
          if ((wchar_t *)param_3[2] < (wchar_t *)param_3[3]) {
            local_38 = *(wchar_t *)param_3[2];
          }
          else {
            local_38 = (**(code **)(*param_3 + 0x24))(param_3);
          }
          if (local_38 == L'\xffffffff') {
            if (local_3c != (int *)0x0) goto LAB_0024b0ba;
            goto LAB_0024b03a;
          }
          if (local_3c != (int *)0x0) {
            if (local_44 == -1) {
              bVar10 = false;
              goto LAB_0024b0d8;
            }
            goto LAB_0024ae76;
          }
        }
        uVar13 = 0;
        iVar5 = (int)local_34 * 4;
        wVar7 = local_38;
        iVar9 = local_40;
        while( true ) {
          wVar14 = *(wchar_t *)(param_8[iVar9] + iVar5);
          wVar2 = L'\xffffffff';
          if ((param_3 != (int *)0x0) && (wVar2 = wVar7, wVar7 == L'\xffffffff')) {
            if ((wchar_t *)param_3[2] < (wchar_t *)param_3[3]) {
              wVar2 = *(wchar_t *)param_3[2];
            }
            else {
              wVar2 = (**(code **)(*param_3 + 0x24))(param_3);
            }
            wVar7 = wVar2;
            if (wVar2 == L'\xffffffff') {
              param_3 = (int *)0x0;
              wVar7 = L'\xffffffff';
            }
          }
          if (wVar14 == wVar2) {
            uVar13 = uVar13 + 1;
          }
          else {
            uVar8 = uVar8 - 1;
            *(undefined4 *)((int)&local_48 + uVar13 * 4 + iVar16) =
                 *(undefined4 *)((int)&local_48 + uVar8 * 4 + iVar16);
          }
          if (uVar8 <= uVar13) break;
          iVar9 = *(int *)((int)&local_48 + uVar13 * 4 + iVar16);
        }
        local_38 = wVar7;
      }
      if (uVar8 == 1) {
        if (param_3 != (int *)0x0) {
          if ((uint)param_3[2] < (uint)param_3[3]) {
            param_3[2] = param_3[2] + 4;
          }
          else {
            (**(code **)(*param_3 + 0x28))(param_3);
          }
          local_38 = L'\xffffffff';
        }
        iVar16 = *(int *)((int)&local_48 + iVar16);
        __s = (wchar_t *)param_8[iVar16];
        sVar17 = (int)local_34 + L'\x01';
        sVar3 = wcslen(__s);
        if (sVar17 < sVar3) {
          piVar6 = (int *)local_38;
          piVar15 = local_3c;
          iVar9 = local_44;
          do {
            if (param_3 == (int *)0x0) {
LAB_0024b180:
              if (piVar15 == (int *)0x0) {
                param_3 = (int *)0x0;
                local_38 = (wchar_t)piVar6;
                goto LAB_0024b09c;
              }
              if (iVar9 == -1) {
                piVar4 = (int *)0x1;
                param_3 = (int *)0x0;
                goto LAB_0024b1a8;
              }
              piVar4 = (int *)__s[sVar17];
LAB_0024b194:
              if (piVar4 != (int *)0xffffffff) {
                param_3 = (int *)0x0;
                local_38 = (wchar_t)piVar6;
                goto LAB_0024b09c;
              }
              param_3 = (int *)0x0;
            }
            else {
              wVar7 = (wchar_t)piVar6;
              if (piVar6 == (int *)0xffffffff) {
                if ((wchar_t *)param_3[2] < (wchar_t *)param_3[3]) {
                  wVar7 = *(wchar_t *)param_3[2];
                }
                else {
                  local_34 = piVar6;
                  wVar7 = (**(code **)(*param_3 + 0x24))(param_3);
                  piVar6 = local_34;
                }
                if (wVar7 == L'\xffffffff') goto LAB_0024b180;
              }
              piVar6 = (int *)wVar7;
              if (piVar15 == (int *)0x0) {
                piVar4 = (int *)__s[sVar17];
              }
              else {
                if (iVar9 != -1) break;
                piVar4 = (int *)0x0;
LAB_0024b1a8:
                if ((int *)piVar15[2] < (int *)piVar15[3]) {
                  iVar9 = *(int *)piVar15[2];
                }
                else {
                  local_38 = (wchar_t)piVar6;
                  local_34 = piVar4;
                  iVar9 = (**(code **)(*piVar15 + 0x24))(piVar15);
                  piVar4 = local_34;
                  piVar6 = (int *)local_38;
                }
                if (iVar9 == -1) {
                  piVar15 = (int *)0x0;
                }
                if ((int *)(uint)(iVar9 == -1) == piVar4) break;
                piVar4 = (int *)__s[sVar17];
                if (param_3 == (int *)0x0) goto LAB_0024b194;
                if (piVar6 == (int *)0xffffffff) {
                  if ((wchar_t *)param_3[2] < (wchar_t *)param_3[3]) {
                    piVar6 = *(int **)param_3[2];
                  }
                  else {
                    local_34 = piVar4;
                    piVar6 = (int *)(**(code **)(*param_3 + 0x24))(param_3);
                    piVar4 = local_34;
                  }
                  if (piVar6 == (int *)0xffffffff) goto LAB_0024b194;
                }
              }
              if (piVar6 != piVar4) break;
              if ((uint)param_3[2] < (uint)param_3[3]) {
                param_3[2] = param_3[2] + 4;
              }
              else {
                (**(code **)(*param_3 + 0x28))(param_3);
              }
              piVar6 = (int *)0xffffffff;
            }
            sVar17 = sVar17 + 1;
          } while (sVar17 < sVar3);
          local_38 = (wchar_t)piVar6;
        }
LAB_0024b09c:
        if (sVar3 == sVar17) {
          *param_7 = iVar16;
          goto LAB_0024ae82;
        }
      }
    }
  }
  else {
    if (local_38 == L'\xffffffff') {
      if ((wchar_t *)param_3[2] < (wchar_t *)param_3[3]) {
        wVar7 = *(wchar_t *)param_3[2];
      }
      else {
        wVar7 = (**(code **)(*param_3 + 0x24))(param_3);
      }
      if (wVar7 == L'\xffffffff') goto LAB_0024aea8;
      local_38 = wVar7;
    }
    if (local_3c == (int *)0x0) {
LAB_0024b13c:
      wVar7 = local_38;
      goto LAB_0024af0e;
    }
    if (local_44 == -1) {
      bVar10 = false;
LAB_0024aec0:
      if ((int *)local_3c[2] < (int *)local_3c[3]) {
        local_44 = *(int *)local_3c[2];
      }
      else {
        local_44 = (**(code **)(*local_3c + 0x24))();
      }
      if (local_44 == -1) {
        local_3c = (int *)0x0;
      }
      if ((local_44 == -1) != bVar10) {
        if (param_3 == (int *)0x0) goto LAB_0024b144;
        if (local_38 == L'\xffffffff') {
          if ((wchar_t *)param_3[2] < (wchar_t *)param_3[3]) {
            wVar7 = *(wchar_t *)param_3[2];
          }
          else {
            wVar7 = (**(code **)(*param_3 + 0x24))(param_3);
          }
          local_38 = wVar7;
          if (wVar7 == L'\xffffffff') {
            param_3 = (int *)0x0;
            local_38 = L'\xffffffff';
          }
          goto LAB_0024af0e;
        }
        goto LAB_0024b13c;
      }
    }
  }
LAB_0024ae76:
  *param_11 = *param_11 | 4;
LAB_0024ae82:
  *local_48 = (int)param_3;
  local_48[1] = local_38;
  return local_48;
}
