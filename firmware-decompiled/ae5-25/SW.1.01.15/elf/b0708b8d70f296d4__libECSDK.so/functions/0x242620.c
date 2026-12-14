// 功能：实现 _M_extract_wday_or_month：查询、读取或获取所需数据；调用 use_facet<std::ctype<char>>、equal、_M_get、strlen，操作全局量 LAB_00242660、LAB_002427fa，根据条件分支处理，包含循环遍历。
// 名称：_M_extract_wday_or_month
// 地址：0x242620
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::time_get<char, std::istreambuf_iterator<char, std::char_traits<char> >
   >::_M_extract_wday_or_month(std::istreambuf_iterator<char, std::char_traits<char> >,
   std::istreambuf_iterator<char, std::char_traits<char> >, int&, char const**, unsigned int,
   std::ios_base&, std::_Ios_Iostate&) const */

undefined4 *
std::time_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::_M_extract_wday_or_month
          (undefined4 *param_1,undefined4 param_2,int *param_3,uint param_4,int *param_5,
          uint param_6,uint *param_7,undefined4 *param_8,uint param_9,int param_10,uint *param_11)

{
  byte bVar1;
  ctype *pcVar2;
  int iVar3;
  uint uVar4;
  size_t sVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined4 *puVar11;
  uint *puVar12;
  uint uVar13;
  undefined4 *puVar15;
  undefined4 *puVar14;
  int *piVar16;
  int iVar17;
  size_t *psVar18;
  size_t *psVar19;
  uint *puVar20;
  uint uVar21;
  bool bVar22;
  int iStack_3c;
  istreambuf_iterator<char,std::char_traits<char>> *local_38 [2];
  int *local_30;
  uint local_2c;

  uVar13 = param_9;
  puVar11 = param_8;
  iVar17 = param_9 * 8;
  local_38[0] = (istreambuf_iterator<char,std::char_traits<char>> *)&local_30;
  local_38[1] = (istreambuf_iterator<char,std::char_traits<char>> *)param_1;
  local_30 = param_3;
  local_2c = param_4;
  pcVar2 = use_facet<std::ctype<char>>((locale *)(param_10 + 0x6c));
  iVar17 = -(iVar17 + 8);
  iVar3 = istreambuf_iterator<char,std::char_traits<char>>::equal
                    ((istreambuf_iterator<char,std::char_traits<char>> *)&local_30,
                     (istreambuf_iterator *)&param_5);
  if (iVar3 == 0) {
    bVar1 = istreambuf_iterator<char,std::char_traits<char>>::_M_get(local_38[0]);
    if ((param_9 & 0x7fffffff) == 0) goto LAB_00242660;
    iVar3 = 0;
    uVar10 = 0;
    puVar14 = puVar11;
    param_8 = puVar11;
    do {
      while( true ) {
        puVar15 = puVar14 + 1;
        if (((uint)*(byte *)*puVar14 != (uint)bVar1) &&
           (uVar4 = (**(code **)(*(int *)pcVar2 + 8))(pcVar2,(uint)*(byte *)*puVar14),
           bVar1 != uVar4)) break;
        *(int *)((int)local_38 + uVar10 * 4 + iVar17) = iVar3;
        uVar10 = uVar10 + 1;
        iVar3 = iVar3 + 1;
        puVar14 = puVar15;
        if (puVar11 + uVar13 * 2 == puVar15) goto LAB_002427fa;
      }
      iVar3 = iVar3 + 1;
      puVar14 = puVar15;
    } while (puVar11 + uVar13 * 2 != puVar15);
LAB_002427fa:
    puVar11 = param_8;
    if (uVar10 == 0) goto LAB_00242660;
    piVar16 = (int *)((int)local_38 + iVar17 + -4);
    istreambuf_iterator<char,std::char_traits<char>>::operator++(local_38[0]);
    iVar3 = -(uVar10 * 4 + 0xe & 0xfffffff8);
    puVar12 = (uint *)((int)local_38 + iVar3 + iVar17);
    psVar18 = (size_t *)((int)local_38 + iVar3 + iVar17);
    do {
      piVar16 = piVar16 + 1;
      sVar5 = strlen((char *)puVar11[*piVar16]);
      psVar19 = psVar18 + 1;
      *psVar18 = sVar5;
      psVar18 = psVar19;
    } while ((size_t *)((int)local_38 + uVar10 * 4 + iVar3 + iVar17) != psVar19);
    uVar13 = 1;
  }
  else {
LAB_00242660:
    uVar13 = 0;
    puVar12 = (uint *)0x0;
    uVar10 = 0;
  }
LAB_0024266e:
  if (local_30 == (int *)0x0) goto LAB_00242768;
  if (local_2c == 0xffffffff) {
    if ((byte *)local_30[2] < (byte *)local_30[3]) {
      uVar4 = (uint)*(byte *)local_30[2];
    }
    else {
      uVar4 = (**(code **)(*local_30 + 0x24))();
      if (uVar4 == 0xffffffff) {
        local_30 = (int *)0x0;
        goto LAB_00242768;
      }
    }
    local_2c = uVar4;
    if (param_5 == (int *)0x0) goto LAB_002426cc;
  }
  else if (param_5 == (int *)0x0) goto LAB_002426e6;
  if (param_6 == 0xffffffff) {
    iVar3 = 0;
    do {
      if ((byte *)param_5[2] < (byte *)param_5[3]) {
        uVar4 = (uint)*(byte *)param_5[2];
LAB_002426c4:
        iVar8 = 0;
        param_6 = uVar4;
      }
      else {
        uVar4 = (**(code **)(*param_5 + 0x24))(param_5);
        if (uVar4 != 0xffffffff) goto LAB_002426c4;
        iVar8 = 1;
        param_5 = (int *)0x0;
      }
      if (iVar8 == iVar3) break;
LAB_002426cc:
      do {
        uVar4 = 0xff;
        if (local_30 != (int *)0x0) {
          if (local_2c == 0xffffffff) {
            if ((byte *)local_30[2] < (byte *)local_30[3]) {
              uVar4 = (uint)*(byte *)local_30[2];
            }
            else {
              uVar4 = (**(code **)(*local_30 + 0x24))(local_30);
              if (uVar4 == 0xffffffff) {
                uVar4 = 0xff;
                local_30 = (int *)0x0;
                goto LAB_002426e8;
              }
            }
            local_2c = uVar4;
          }
LAB_002426e6:
          uVar4 = local_2c & 0xff;
        }
LAB_002426e8:
        if (uVar10 == 0) goto LAB_00242692;
        uVar9 = 0;
        uVar21 = 0;
        do {
          iVar3 = uVar9 * 4;
          puVar20 = puVar12 + uVar9;
          if (uVar13 < puVar12[uVar9]) {
            uVar7 = (uint)*(byte *)(puVar11[*(int *)((int)local_38 + uVar9 * 4 + iVar17)] + uVar13);
            bVar22 = uVar7 != uVar4;
            if (bVar22) {
              uVar10 = uVar10 - 1;
              uVar7 = *(uint *)((int)local_38 + uVar10 * 4 + iVar17);
            }
            else {
              uVar9 = uVar9 + 1;
            }
            if (bVar22) {
              *(uint *)((int)local_38 + iVar3 + iVar17) = uVar7;
              *puVar20 = puVar12[uVar10];
            }
          }
          else {
            uVar21 = uVar21 + 1;
            uVar9 = uVar9 + 1;
          }
        } while (uVar9 < uVar10);
        if (uVar21 == uVar10) goto LAB_00242686;
        if (local_30 != (int *)0x0) {
          if ((uint)local_30[2] < (uint)local_30[3]) {
            local_30[2] = local_30[2] + 1;
          }
          else {
            (**(code **)(*local_30 + 0x28))();
          }
          uVar13 = uVar13 + 1;
          local_2c = 0xffffffff;
          goto LAB_0024266e;
        }
        uVar13 = uVar13 + 1;
LAB_00242768:
        if (param_5 == (int *)0x0) goto LAB_00242686;
        iVar3 = 1;
      } while (param_6 != 0xffffffff);
    } while( true );
  }
LAB_00242686:
  if (uVar10 == 1) {
    uVar10 = *puVar12;
joined_r0x0024278c:
    if (uVar10 == uVar13) {
LAB_0024278e:
      uVar13 = *(uint *)((int)local_38 + iVar17);
      if (param_9 <= uVar13) {
        uVar13 = uVar13 - param_9;
      }
      *param_7 = uVar13;
      goto LAB_0024269e;
    }
  }
  else if (uVar10 == 2) {
    if (*puVar12 != uVar13) {
      uVar10 = puVar12[1];
      goto joined_r0x0024278c;
    }
    goto LAB_0024278e;
  }
LAB_00242692:
  *param_11 = *param_11 | 4;
LAB_0024269e:
  uVar6 = *(undefined4 *)(local_38[0] + 4);
  *(undefined4 *)local_38[1] = *(undefined4 *)local_38[0];
  *(undefined4 *)((int)local_38[1] + 4) = uVar6;
  return (undefined4 *)local_38[1];
}
