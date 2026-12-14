// 功能：实现 do_get：查询、读取或获取所需数据；调用 _M_extract_int<long>、equal、operator，操作全局量 LAB_41cf95da、LAB_41cf97f2，根据条件分支处理，包含循环遍历。
// 名称：do_get
// 地址：0x41cf9580
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::num_get<char, std::istreambuf_iterator<char, std::char_traits<char> >
   >::do_get(std::istreambuf_iterator<char, std::char_traits<char> >, std::istreambuf_iterator<char,
   std::char_traits<char> >, std::ios_base&, std::_Ios_Iostate&, bool&) const */

int * std::num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::do_get
                (int *param_1,undefined4 param_2,int *param_3,uint param_4,int *param_5,int param_6,
                int param_7,uint *param_8,byte *param_9)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  uint uVar6;
  bool bVar7;
  bool bVar8;
  uint uVar9;
  bool bVar10;
  int *local_40;
  uint uStack_3c;
  int *local_38;
  uint local_34;
  uint local_2c [2];

  local_38 = param_3;
  local_34 = param_4;
  if (-1 < *(int *)(param_7 + 0xc) << 0x1f) {
    local_2c[0] = 0xffffffff;
    _M_extract_int<long>(&local_40,param_2,param_3,param_4,param_5,param_6,param_7,param_8,local_2c)
    ;
    local_38 = local_40;
    local_34 = uStack_3c;
    if (local_2c[0] < 2) {
      *param_9 = (byte)local_2c[0] & 1;
    }
    else {
      *param_9 = 1;
      *param_8 = 4;
      iVar3 = istreambuf_iterator<char,std::char_traits<char>>::equal
                        ((istreambuf_iterator<char,std::char_traits<char>> *)&local_38,
                         (istreambuf_iterator *)&param_5);
      if (iVar3 != 0) {
        *param_8 = *param_8 | 2;
      }
    }
    goto LAB_41cf95da;
  }
  iVar3 = __use_cache<std::__numpunct_cache<char>>::operator()
                    ((__use_cache<std::__numpunct_cache<char>> *)local_2c,(locale *)(param_7 + 0x6c)
                    );
  bVar2 = *(int *)(iVar3 + 0x20) == 0;
  bVar1 = *(int *)(iVar3 + 0x18) == 0;
  if (*(int *)(iVar3 + 0x20) == 0 && *(int *)(iVar3 + 0x18) == 0) {
LAB_41cf97f2:
    *param_9 = 0;
LAB_41cf97f6:
    uVar9 = 4;
  }
  else {
    bVar8 = true;
    uVar9 = 0;
    bVar7 = true;
    do {
      bVar10 = local_34 == 0xffffffff;
      if (local_38 != (int *)0x0 && bVar10) {
        if (((uint)local_38[2] < (uint)local_38[3]) ||
           (iVar4 = (**(code **)(*local_38 + 0x24))(), iVar4 != -1)) {
          bVar10 = false;
        }
        else {
          local_38 = (int *)0x0;
          bVar10 = true;
        }
      }
      bVar5 = param_6 == -1;
      if (param_5 != (int *)0x0 && bVar5) {
        if ((uint)param_5[2] < (uint)param_5[3]) {
          bVar5 = false;
        }
        else {
          iVar4 = (**(code **)(*param_5 + 0x24))();
          bVar5 = false;
          if (iVar4 == -1) {
            param_5 = (int *)0x0;
            bVar5 = true;
          }
        }
      }
      if (bVar10 == bVar5) {
        bVar10 = true;
        break;
      }
      uVar6 = local_34 & 0xff;
      if (local_38 != (int *)0x0 && local_34 == 0xffffffff) {
        if ((byte *)local_38[2] < (byte *)local_38[3]) {
          uVar6 = (uint)*(byte *)local_38[2];
        }
        else {
          uVar6 = (**(code **)(*local_38 + 0x24))();
          if (uVar6 == 0xffffffff) {
            uVar6 = 0xff;
            local_38 = (int *)0x0;
          }
          else {
            uVar6 = uVar6 & 0xff;
          }
        }
      }
      if (!bVar2) {
        bVar7 = *(byte *)(*(int *)(iVar3 + 0x1c) + uVar9) == uVar6;
      }
      if ((bool)(bVar1 & (bVar7 ^ 1U))) {
        if (!bVar8) {
LAB_41cf97fe:
          *param_9 = 0;
          *param_8 = 4;
          goto LAB_41cf95da;
        }
        if (uVar9 == 0 || *(uint *)(iVar3 + 0x18) != uVar9) goto LAB_41cf97f2;
        *param_9 = 1;
        uVar9 = 0;
        goto LAB_41cf97f8;
      }
      if (!bVar1) {
        bVar8 = *(byte *)(*(int *)(iVar3 + 0x14) + uVar9) == uVar6;
      }
      if ((bool)(bVar2 & (bVar8 ^ 1U))) {
        if (!bVar7) goto LAB_41cf97fe;
        if (uVar9 == 0 || *(uint *)(iVar3 + 0x20) != uVar9) goto LAB_41cf97f2;
        uVar9 = 0;
        *param_9 = 0;
        goto LAB_41cf97f8;
      }
      bVar10 = (bool)(bVar7 | bVar8);
      if (!bVar10) goto LAB_41cf97fe;
      uVar9 = uVar9 + 1;
      if ((uint)local_38[2] < (uint)local_38[3]) {
        local_38[2] = local_38[2] + 1;
      }
      else {
        (**(code **)(*local_38 + 0x28))();
      }
      local_34 = 0xffffffff;
      bVar2 = bVar10;
      if ((!bVar7) ||
         (bVar5 = *(uint *)(iVar3 + 0x20) <= uVar9, bVar2 = bVar5, bVar1 = bVar7, bVar8)) {
        bVar1 = *(uint *)(iVar3 + 0x18) <= uVar9;
        bVar5 = (bool)(bVar2 & bVar1);
        bVar8 = bVar10;
      }
      bVar10 = false;
    } while (!bVar5);
    if ((bVar7) && (uVar9 != 0 && *(uint *)(iVar3 + 0x20) == uVar9)) {
      *param_9 = 0;
      if ((bVar8) && (*(uint *)(iVar3 + 0x18) == uVar9)) goto LAB_41cf97f6;
      if (bVar10) {
        uVar9 = 2;
      }
      else {
        uVar9 = 0;
      }
    }
    else {
      if ((!bVar8) || (uVar9 == 0 || *(uint *)(iVar3 + 0x18) != uVar9)) {
        *param_9 = 0;
        if (bVar10) {
          *param_8 = 6;
          goto LAB_41cf95da;
        }
        goto LAB_41cf97f6;
      }
      if (bVar10) {
        uVar9 = 2;
      }
      else {
        uVar9 = 0;
      }
      *param_9 = 1;
    }
  }
LAB_41cf97f8:
  *param_8 = uVar9;
LAB_41cf95da:
  *param_1 = (int)local_38;
  param_1[1] = local_34;
  return param_1;
}
