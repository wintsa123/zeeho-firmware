// 功能：实现 _M_extract_wday_or_month：查询、读取或获取所需数据；调用 use_facet<std::ctype<char>>、strlen，操作全局量 LAB_00259cb6、LAB_002599dc，根据条件分支处理，包含循环遍历。
// 名称：_M_extract_wday_or_month
// 地址：0x259984
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::time_get<char, std::istreambuf_iterator<char, std::char_traits<char> >
   >::_M_extract_wday_or_month(std::istreambuf_iterator<char, std::char_traits<char> >,
   std::istreambuf_iterator<char, std::char_traits<char> >, int&, char const**, unsigned int,
   std::ios_base&, std::_Ios_Iostate&) const */

int * std::__cxx11::time_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::
      _M_extract_wday_or_month
                (int *param_1,undefined4 param_2,int *param_3,undefined4 *param_4,int *param_5,
                uint param_6,uint *param_7,undefined4 *param_8,uint param_9,int param_10,
                uint *param_11)

{
  int iVar1;
  ctype *pcVar2;
  uint uVar3;
  size_t sVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  int *piVar9;
  size_t *psVar10;
  size_t *psVar11;
  undefined4 *puVar12;
  uint uVar13;
  undefined4 *puVar14;
  int aiStack_4c [2];
  undefined4 *local_44;
  int *local_40;
  int *local_3c;
  uint local_38;
  int *local_34;
  int *local_30;
  undefined4 *local_2c;

  local_34 = param_5;
  local_38 = param_6;
  local_3c = param_1;
  local_30 = param_3;
  local_2c = param_4;
  pcVar2 = use_facet<std::ctype<char>>((locale *)(param_10 + 0x6c));
  iVar1 = -(param_9 * 8 + 8);
  if (param_3 == (int *)0x0) {
LAB_00259cb6:
    param_3 = (int *)0x0;
    iVar8 = 1;
    if (local_34 != (int *)0x0) goto LAB_002599dc;
    piVar9 = (undefined4 *)0x0;
    puVar7 = (undefined4 *)0x0;
    puVar12 = (undefined4 *)0x0;
    param_3 = (int *)0x0;
  }
  else {
    if (param_4 == (undefined4 *)0xffffffff) {
      if ((byte *)param_3[2] < (byte *)param_3[3]) {
        param_4 = (undefined4 *)(uint)*(byte *)param_3[2];
      }
      else {
        puVar7 = (undefined4 *)(**(code **)(*param_3 + 0x24))(param_3);
        if (puVar7 == (undefined4 *)0xffffffff) goto LAB_00259cb6;
        param_4 = puVar7;
      }
    }
    iVar8 = 0;
    if (local_34 == (int *)0x0) {
LAB_00259b4c:
      uVar13 = (uint)param_4 & 0xff;
    }
    else {
LAB_002599dc:
      if (local_38 == 0xffffffff) {
        if ((byte *)local_34[2] < (byte *)local_34[3]) {
          local_38 = (uint)*(byte *)local_34[2];
          goto LAB_002599e4;
        }
        local_38 = (**(code **)(*local_34 + 0x24))();
        if (local_38 != 0xffffffff) goto LAB_002599e4;
        iVar6 = 1;
        local_34 = (int *)0x0;
      }
      else {
LAB_002599e4:
        iVar6 = 0;
      }
      if (iVar6 == iVar8) {
        puVar12 = (undefined4 *)0x0;
        piVar9 = (undefined4 *)0x0;
        puVar7 = (undefined4 *)0x0;
        goto LAB_002599f4;
      }
      if (param_3 != (int *)0x0) {
        if (param_4 == (undefined4 *)0xffffffff) {
          if ((byte *)param_3[2] < (byte *)param_3[3]) {
            param_4 = (undefined4 *)(uint)*(byte *)param_3[2];
          }
          else {
            param_4 = (undefined4 *)(**(code **)(*param_3 + 0x24))(param_3);
            if (param_4 == (undefined4 *)0xffffffff) {
              param_3 = (int *)0x0;
              uVar13 = 0xff;
              goto LAB_00259b52;
            }
          }
        }
        goto LAB_00259b4c;
      }
      uVar13 = 0xff;
    }
LAB_00259b52:
    puVar12 = (undefined4 *)0x0;
    if ((param_9 & 0x7fffffff) != 0) {
      local_40 = param_3;
      local_44 = param_4;
      puVar12 = (undefined4 *)0x0;
      iVar8 = 0;
      puVar7 = param_8;
      do {
        while( true ) {
          puVar14 = puVar7 + 1;
          if ((*(byte *)*puVar7 != uVar13) &&
             (uVar3 = (**(code **)(*(int *)pcVar2 + 8))(pcVar2,(uint)*(byte *)*puVar7),
             uVar3 != uVar13)) break;
          *(int *)((int)aiStack_4c + (int)puVar12 * 4 + iVar1 + 4) = iVar8;
          puVar12 = (undefined4 *)((int)puVar12 + 1);
          iVar8 = iVar8 + 1;
          puVar7 = puVar14;
          if (param_8 + param_9 * 2 == puVar14) goto LAB_00259baa;
        }
        iVar8 = iVar8 + 1;
        puVar7 = puVar14;
      } while (param_8 + param_9 * 2 != puVar14);
LAB_00259baa:
      param_3 = local_40;
      param_4 = local_44;
      if (puVar12 != (undefined4 *)0x0) {
        if (local_40 != (int *)0x0) {
          if ((uint)local_40[2] < (uint)local_40[3]) {
            local_40[2] = local_40[2] + 1;
          }
          else {
            (**(code **)(*local_40 + 0x28))(local_40);
          }
          param_4 = (undefined4 *)0xffffffff;
        }
        piVar9 = (int *)((int)aiStack_4c + iVar1);
        iVar8 = -((int)puVar12 * 4 + 0xeU & 0xfffffff8);
        local_44 = (undefined4 *)((int)aiStack_4c + iVar8 + iVar1 + 4);
        local_40 = puVar12;
        psVar10 = (size_t *)((int)aiStack_4c + iVar8 + iVar1 + 4);
        do {
          piVar9 = piVar9 + 1;
          sVar4 = strlen((char *)param_8[*piVar9]);
          psVar11 = psVar10 + 1;
          *psVar10 = sVar4;
          psVar10 = psVar11;
        } while ((size_t *)((int)aiStack_4c + (int)puVar12 * 4 + iVar8 + iVar1 + 4) != psVar11);
        puVar12 = (undefined4 *)0x1;
        piVar9 = local_40;
        puVar7 = local_44;
        goto LAB_002599f4;
      }
    }
    piVar9 = puVar12;
    puVar7 = puVar12;
  }
LAB_002599f4:
  if (param_3 != (int *)0x0) {
    local_40 = param_3;
    if (param_4 == (undefined4 *)0xffffffff) {
      if ((byte *)param_3[2] < (byte *)param_3[3]) {
        param_4 = (undefined4 *)(uint)*(byte *)param_3[2];
      }
      else {
        puVar14 = (undefined4 *)(**(code **)(*param_3 + 0x24))(param_3);
        if (puVar14 == (undefined4 *)0xffffffff) goto LAB_00259c5e;
        param_4 = puVar14;
      }
    }
    iVar8 = 0;
    if (local_34 != (int *)0x0) goto LAB_00259a08;
LAB_00259a20:
    uVar13 = (uint)param_4 & 0xff;
LAB_00259a24:
    if (piVar9 == (undefined4 *)0x0) goto LAB_00259abc;
    puVar5 = (undefined4 *)0x0;
    puVar14 = (undefined4 *)0x0;
    do {
      if (puVar12 < (undefined4 *)puVar7[(int)puVar5]) {
        if (*(byte *)(param_8[*(int *)((int)aiStack_4c + (int)puVar5 * 4 + iVar1 + 4)] +
                     (int)puVar12) == uVar13) {
          puVar5 = (undefined4 *)((int)puVar5 + 1);
        }
        else {
          piVar9 = (int *)((int)piVar9 + -1);
          *(undefined4 *)((int)aiStack_4c + (int)puVar5 * 4 + iVar1 + 4) =
               *(undefined4 *)((int)aiStack_4c + (int)piVar9 * 4 + iVar1 + 4);
          puVar7[(int)puVar5] = puVar7[(int)piVar9];
        }
      }
      else {
        puVar14 = (undefined4 *)((int)puVar14 + 1);
        puVar5 = (undefined4 *)((int)puVar5 + 1);
      }
    } while (puVar5 < piVar9);
    if (puVar14 == piVar9) goto LAB_00259ade;
    if (local_40 != (int *)0x0) {
      if ((uint)local_40[2] < (uint)local_40[3]) {
        local_40[2] = local_40[2] + 1;
      }
      else {
        (**(code **)(*local_40 + 0x28))(local_40);
      }
      param_4 = (undefined4 *)0xffffffff;
    }
    puVar12 = (undefined4 *)((int)puVar12 + 1);
    param_3 = local_40;
    goto LAB_002599f4;
  }
LAB_00259c5e:
  if (local_34 != (int *)0x0) {
    local_40 = (int *)0x0;
    iVar8 = 1;
LAB_00259a08:
    if (local_38 == 0xffffffff) {
      if ((byte *)local_34[2] < (byte *)local_34[3]) {
        local_38 = (uint)*(byte *)local_34[2];
        goto LAB_00259a0e;
      }
      local_38 = (**(code **)(*local_34 + 0x24))();
      if (local_38 != 0xffffffff) goto LAB_00259a0e;
      iVar6 = 1;
      local_34 = (int *)0x0;
    }
    else {
LAB_00259a0e:
      iVar6 = 0;
    }
    if (iVar6 == iVar8) goto LAB_00259ade;
    if (local_40 != (int *)0x0) {
      if (param_4 == (undefined4 *)0xffffffff) {
        if ((byte *)local_40[2] < (byte *)local_40[3]) {
          param_4 = (undefined4 *)(uint)*(byte *)local_40[2];
        }
        else {
          param_4 = (undefined4 *)(**(code **)(*local_40 + 0x24))(local_40);
          if (param_4 == (undefined4 *)0xffffffff) {
            uVar13 = 0xff;
            local_40 = (int *)0x0;
            goto LAB_00259a24;
          }
        }
      }
      goto LAB_00259a20;
    }
    uVar13 = 0xff;
    goto LAB_00259a24;
  }
  local_40 = (int *)0x0;
LAB_00259ade:
  if (piVar9 == (undefined4 *)0x1) {
    puVar7 = (undefined4 *)*puVar7;
joined_r0x00259c7e:
    if (puVar7 == puVar12) {
LAB_00259aea:
      uVar13 = *(uint *)((int)aiStack_4c + iVar1 + 4);
      if (param_9 <= uVar13) {
        uVar13 = uVar13 - param_9;
      }
      *param_7 = uVar13;
      goto LAB_00259ac8;
    }
  }
  else if (piVar9 == (undefined4 *)0x2) {
    if ((undefined4 *)*puVar7 != puVar12) {
      puVar7 = (undefined4 *)puVar7[1];
      goto joined_r0x00259c7e;
    }
    goto LAB_00259aea;
  }
LAB_00259abc:
  *param_11 = *param_11 | 4;
LAB_00259ac8:
  *local_3c = (int)local_40;
  local_3c[1] = (int)param_4;
  return local_3c;
}
