// 功能：实现 _M_extract_name：查询、读取或获取所需数据；调用 use_facet<std::ctype<wchar_t>>、equal、_M_get、wcslen，操作全局量 LAB_002763b6、LAB_00276346，根据条件分支处理，包含循环遍历。
// 名称：_M_extract_name
// 地址：0x276308
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::time_get<wchar_t, std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::_M_extract_name(std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, int&, wchar_t const**, unsigned
   int, std::ios_base&, std::_Ios_Iostate&) const */

undefined4 *
std::time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::_M_extract_name
          (undefined4 *param_1,undefined4 param_2,int *param_3,int param_4,int *param_5,int param_6,
          int *param_7,undefined4 *param_8,int param_9,int param_10,uint *param_11)

{
  undefined4 *puVar1;
  istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *this;
  ctype *pcVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  size_t sVar6;
  wchar_t wVar7;
  undefined4 uVar8;
  int iVar9;
  size_t sVar10;
  bool bVar11;
  int iVar12;
  wchar_t wVar13;
  uint uVar14;
  uint uVar15;
  wchar_t *pwVar16;
  undefined4 *puVar18;
  undefined4 *puVar17;
  int iVar19;
  int *piVar20;
  int iStack_40;
  istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *local_3c;
  undefined4 *local_38;
  uint local_34;
  int *local_30;
  int local_2c;

  iVar12 = param_9;
  puVar1 = param_8;
  iVar19 = param_9 * 4;
  local_3c = (istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_30;
  local_38 = param_1;
  local_30 = param_3;
  local_2c = param_4;
  pcVar2 = use_facet<std::ctype<wchar_t>>((locale *)(param_10 + 0x6c));
  iVar19 = -(iVar19 + 0xeU & 0xfffffff8);
  iVar3 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                    ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_30,
                     (istreambuf_iterator *)&param_5);
  if ((iVar3 == 0) &&
     (iVar3 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get(local_3c), iVar12 != 0)
     ) {
    iVar9 = 0;
    uVar14 = 0;
    puVar17 = puVar1;
    param_8 = puVar1;
    do {
      while( true ) {
        puVar18 = puVar17 + 1;
        if ((*(int *)*puVar17 != iVar3) &&
           (iVar4 = (**(code **)(*(int *)pcVar2 + 0x18))(pcVar2,*(int *)*puVar17), iVar3 != iVar4))
        break;
        *(int *)((int)&iStack_40 + uVar14 * 4 + iVar19) = iVar9;
        uVar14 = uVar14 + 1;
        iVar9 = iVar9 + 1;
        puVar17 = puVar18;
        if (puVar1 + iVar12 == puVar18) goto LAB_002763b6;
      }
      iVar9 = iVar9 + 1;
      puVar17 = puVar18;
    } while (puVar1 + iVar12 != puVar18);
LAB_002763b6:
    puVar1 = param_8;
    local_34 = 0;
    if (1 < uVar14) {
      do {
        iVar12 = *(int *)((int)&iStack_40 + iVar19);
        uVar15 = 1;
        uVar5 = wcslen((wchar_t *)puVar1[iVar12]);
        piVar20 = (int *)((int)&iStack_40 + iVar19);
        do {
          piVar20 = piVar20 + 1;
          uVar15 = uVar15 + 1;
          sVar6 = wcslen((wchar_t *)puVar1[*piVar20]);
          if (sVar6 <= uVar5) {
            uVar5 = sVar6;
          }
        } while (uVar15 < uVar14);
        if (local_30 == (int *)0x0) {
          local_34 = local_34 + 1;
          if (uVar5 <= local_34) goto LAB_00276346;
LAB_00276536:
          if (param_5 == (int *)0x0) goto LAB_00276346;
          if (param_6 == -1) {
            bVar11 = true;
LAB_00276440:
            if ((int *)param_5[2] < (int *)param_5[3]) {
              iVar12 = *(int *)param_5[2];
            }
            else {
              iVar12 = (**(code **)(*param_5 + 0x24))(param_5);
            }
            if (iVar12 == -1) {
              param_5 = (int *)0x0;
            }
            else {
              param_6 = iVar12;
            }
            if (bVar11 == (iVar12 == -1)) goto LAB_00276346;
          }
          iVar12 = *(int *)((int)&iStack_40 + iVar19);
        }
        else {
          if ((uint)local_30[2] < (uint)local_30[3]) {
            local_30[2] = local_30[2] + 4;
          }
          else {
            (**(code **)(*local_30 + 0x28))();
          }
          local_2c = -1;
          local_34 = local_34 + 1;
          if (uVar5 <= local_34) goto LAB_00276346;
          if (local_30 == (int *)0x0) goto LAB_00276536;
          if ((int *)local_30[2] < (int *)local_30[3]) {
            iVar3 = *(int *)local_30[2];
          }
          else {
            iVar3 = (**(code **)(*local_30 + 0x24))();
          }
          if (iVar3 == -1) {
            local_30 = (int *)0x0;
            goto LAB_00276536;
          }
          local_2c = iVar3;
          if (param_5 != (int *)0x0) {
            if (param_6 == -1) {
              bVar11 = false;
              goto LAB_00276440;
            }
            goto LAB_00276346;
          }
        }
        uVar5 = 0;
        iVar3 = local_34 * 4;
        while( true ) {
          iVar9 = *(int *)(puVar1[iVar12] + iVar3);
          iVar12 = -1;
          if ((local_30 != (int *)0x0) && (iVar12 = local_2c, local_2c == -1)) {
            if ((int *)local_30[2] < (int *)local_30[3]) {
              iVar12 = *(int *)local_30[2];
            }
            else {
              iVar12 = (**(code **)(*local_30 + 0x24))();
            }
            if (iVar12 == -1) {
              local_30 = (int *)0x0;
            }
            else {
              local_2c = iVar12;
            }
          }
          if (iVar9 == iVar12) {
            uVar5 = uVar5 + 1;
          }
          else {
            uVar14 = uVar14 - 1;
            *(undefined4 *)((int)&iStack_40 + uVar5 * 4 + iVar19) =
                 *(undefined4 *)((int)&iStack_40 + uVar14 * 4 + iVar19);
          }
          if (uVar14 <= uVar5) break;
          iVar12 = *(int *)((int)&iStack_40 + uVar5 * 4 + iVar19);
        }
      } while (1 < uVar14);
    }
    this = local_3c;
    if (uVar14 == 1) {
      sVar10 = local_34 + 1;
      istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::operator++(local_3c);
      iVar19 = *(int *)((int)&iStack_40 + iVar19);
      pwVar16 = (wchar_t *)puVar1[iVar19];
      sVar6 = wcslen(pwVar16);
      if (sVar10 < sVar6) {
        pwVar16 = pwVar16 + local_34;
        do {
          iVar12 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                             (this,(istreambuf_iterator *)&param_5);
          if (iVar12 != 0) break;
          pwVar16 = pwVar16 + 1;
          wVar13 = *pwVar16;
          wVar7 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get(this);
          if (wVar13 != wVar7) break;
          sVar10 = sVar10 + 1;
          istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::operator++(this);
        } while (sVar10 < sVar6);
      }
      if (sVar6 == sVar10) {
        *param_7 = iVar19;
        goto LAB_00276352;
      }
    }
  }
LAB_00276346:
  *param_11 = *param_11 | 4;
LAB_00276352:
  uVar8 = *(undefined4 *)(local_3c + 4);
  *local_38 = *(undefined4 *)local_3c;
  local_38[1] = uVar8;
  return local_38;
}
