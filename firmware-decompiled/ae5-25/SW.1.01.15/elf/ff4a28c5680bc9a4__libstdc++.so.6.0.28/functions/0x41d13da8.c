// 功能：实现 do_get：查询、读取或获取所需数据；调用 _M_extract_int<long>、equal、operator，操作全局量 LAB_41d13e02、LAB_41d14060，根据条件分支处理，包含循环遍历。
// 名称：do_get
// 地址：0x41d13da8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::num_get<wchar_t, std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::do_get(std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&,
   std::_Ios_Iostate&, bool&) const */

int * std::num_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::do_get
                (int *param_1,undefined4 param_2,int *param_3,int param_4,int *param_5,int param_6,
                int param_7,uint *param_8,byte *param_9)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  bool bVar4;
  int iVar5;
  bool bVar6;
  bool bVar7;
  uint uVar8;
  bool bVar9;
  bool bVar10;
  int *local_40;
  int iStack_3c;
  int *local_38;
  int local_34;
  uint local_2c [2];

  local_38 = param_3;
  local_34 = param_4;
  if (-1 < *(int *)(param_7 + 0xc) << 0x1f) {
    local_2c[0] = 0xffffffff;
    _M_extract_int<long>(&local_40,param_2,param_3,param_4,param_5,param_6,param_7,param_8,local_2c)
    ;
    local_38 = local_40;
    local_34 = iStack_3c;
    if (local_2c[0] < 2) {
      *param_9 = (byte)local_2c[0] & 1;
    }
    else {
      *param_9 = 1;
      *param_8 = 4;
      iVar3 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                        ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_38,
                         (istreambuf_iterator *)&param_5);
      if (iVar3 != 0) {
        *param_8 = *param_8 | 2;
      }
    }
    goto LAB_41d13e02;
  }
  iVar3 = __use_cache<std::__numpunct_cache<wchar_t>>::operator()
                    ((__use_cache<std::__numpunct_cache<wchar_t>> *)local_2c,
                     (locale *)(param_7 + 0x6c));
  bVar2 = *(int *)(iVar3 + 0x20) == 0;
  bVar6 = *(int *)(iVar3 + 0x18) == 0;
  if (*(int *)(iVar3 + 0x20) == 0 && *(int *)(iVar3 + 0x18) == 0) {
    *param_9 = 0;
LAB_41d14060:
    uVar8 = 4;
  }
  else {
    uVar8 = 0;
    bVar7 = true;
    bVar1 = true;
    do {
      bVar9 = local_34 == -1;
      if (local_38 != (int *)0x0 && bVar9) {
        if ((int *)local_38[2] < (int *)local_38[3]) {
          iVar5 = *(int *)local_38[2];
        }
        else {
          iVar5 = (**(code **)(*local_38 + 0x24))();
        }
        bVar9 = iVar5 == -1;
        if (bVar9) {
          local_38 = (int *)0x0;
        }
      }
      bVar10 = param_6 == -1;
      if (param_5 != (int *)0x0 && bVar10) {
        if ((int *)param_5[2] < (int *)param_5[3]) {
          iVar5 = *(int *)param_5[2];
        }
        else {
          iVar5 = (**(code **)(*param_5 + 0x24))();
        }
        bVar10 = iVar5 == -1;
        if (bVar10) {
          param_5 = (int *)0x0;
        }
      }
      if (bVar9 == bVar10) {
        bVar9 = true;
        break;
      }
      iVar5 = local_34;
      if (local_38 != (int *)0x0 && local_34 == -1) {
        if ((int *)local_38[2] < (int *)local_38[3]) {
          iVar5 = *(int *)local_38[2];
        }
        else {
          iVar5 = (**(code **)(*local_38 + 0x24))();
        }
        if (iVar5 == -1) {
          local_38 = (int *)0x0;
        }
      }
      if (!bVar2) {
        bVar7 = *(int *)(*(int *)(iVar3 + 0x1c) + uVar8 * 4) == iVar5;
      }
      if ((bool)(bVar6 & (bVar7 ^ 1U))) {
        if (!bVar1) {
LAB_41d14000:
          *param_9 = 0;
          *param_8 = 4;
          goto LAB_41d13e02;
        }
        bVar6 = *(uint *)(iVar3 + 0x18) == uVar8;
        bVar2 = uVar8 != 0 && bVar6;
        if (!(uVar8 == 0 || !bVar6)) {
          *param_9 = 1;
          uVar8 = 0;
          goto LAB_41d14062;
        }
LAB_41d1405c:
        *param_9 = bVar2;
        goto LAB_41d14060;
      }
      if (!bVar6) {
        bVar1 = *(int *)(*(int *)(iVar3 + 0x14) + uVar8 * 4) == iVar5;
      }
      if ((bool)((bVar1 ^ 1U) & bVar2)) {
        if (!bVar7) goto LAB_41d14000;
        bVar6 = *(uint *)(iVar3 + 0x20) == uVar8;
        bVar2 = uVar8 != 0 && bVar6;
        if (uVar8 == 0 || !bVar6) goto LAB_41d1405c;
        uVar8 = 0;
        *param_9 = 0;
        goto LAB_41d14062;
      }
      bVar10 = (bool)(bVar7 | bVar1);
      if (!bVar10) goto LAB_41d14000;
      uVar8 = uVar8 + 1;
      if ((uint)local_38[2] < (uint)local_38[3]) {
        local_38[2] = local_38[2] + 4;
      }
      else {
        (**(code **)(*local_38 + 0x28))();
      }
      local_34 = -1;
      if (bVar7) {
        bVar4 = *(uint *)(iVar3 + 0x20) <= uVar8;
        bVar2 = bVar4;
        if (bVar1) goto LAB_41d13fa6;
        bVar10 = bVar1;
        bVar6 = bVar7;
      }
      else {
        bVar2 = bVar10;
LAB_41d13fa6:
        bVar6 = *(uint *)(iVar3 + 0x18) <= uVar8;
        bVar4 = (bool)(bVar6 & bVar2);
      }
      bVar9 = false;
      bVar1 = bVar10;
    } while (!bVar4);
    if ((!bVar7) || (!(uVar8 != 0 && *(uint *)(iVar3 + 0x20) == uVar8))) {
      if ((!bVar1) || (uVar8 == 0 || *(uint *)(iVar3 + 0x18) != uVar8)) {
        *param_9 = 0;
        if (bVar9) {
          *param_8 = 6;
          goto LAB_41d13e02;
        }
        goto LAB_41d14060;
      }
      if (bVar9) {
        uVar8 = 2;
      }
      else {
        uVar8 = 0;
      }
      *param_9 = 1;
    }
    else {
      *param_9 = 0;
      if ((bVar1) && (*(uint *)(iVar3 + 0x18) == uVar8)) goto LAB_41d14060;
      if (bVar9) {
        uVar8 = 2;
      }
      else {
        uVar8 = 0;
      }
    }
  }
LAB_41d14062:
  *param_8 = uVar8;
LAB_41d13e02:
  *param_1 = (int)local_38;
  param_1[1] = local_34;
  return param_1;
}
