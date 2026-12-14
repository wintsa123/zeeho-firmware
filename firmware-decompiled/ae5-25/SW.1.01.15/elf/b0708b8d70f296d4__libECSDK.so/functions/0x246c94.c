// 功能：实现 get：查询、读取或获取所需数据；调用 use_facet<std::ctype<char>>、_M_get、_M_widen_init、_M_extract_via_format，操作全局量 LAB_00246cf4、LAB_00246d02，根据条件分支处理，包含循环遍历。
// 名称：get
// 地址：0x246c94
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* std::time_get<char, std::istreambuf_iterator<char, std::char_traits<char> >
   >::get(std::istreambuf_iterator<char, std::char_traits<char> >, std::istreambuf_iterator<char,
   std::char_traits<char> >, std::ios_base&, std::_Ios_Iostate&, tm*, char const*, char const*)
   const */

int * std::time_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::get
                (int *param_1,undefined4 param_2,int *param_3,uint param_4,int *param_5,uint param_6
                ,int param_7,uint *param_8,undefined4 param_9,byte *param_10,byte *param_11)

{
  ushort uVar1;
  byte *pbVar2;
  bool bVar3;
  undefined1 uVar4;
  ctype cVar5;
  ctype *pcVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  istreambuf_iterator<char,std::char_traits<char>> *piVar10;
  int iVar11;
  uint uVar12;
  int *piVar13;
  bool bVar14;
  byte *local_78;
  int *local_50;
  uint uStack_4c;
  int *local_48;
  uint local_44;
  ctype local_3c;
  undefined1 local_3b;
  undefined1 local_3a;
  undefined1 local_39;
  int *local_38;
  uint local_34;
  int *local_30;
  uint uStack_2c;

  local_48 = param_3;
  local_44 = param_4;
  pcVar6 = use_facet<std::ctype<char>>((locale *)(param_7 + 0x6c));
  piVar10 = (istreambuf_iterator<char,std::char_traits<char>> *)&local_48;
  if (param_10 != param_11) {
    piVar10 = (istreambuf_iterator<char,std::char_traits<char>> *)pcVar6;
  }
  *param_8 = 0;
  if (param_10 != param_11) {
    while (local_48 != (int *)0x0) {
      if (local_44 == 0xffffffff) {
        if ((byte *)local_48[2] < (byte *)local_48[3]) {
          uVar12 = (uint)*(byte *)local_48[2];
        }
        else {
          uVar12 = (**(code **)(*local_48 + 0x24))();
          if (uVar12 == 0xffffffff) {
            local_48 = (int *)0x0;
            break;
          }
        }
        local_44 = uVar12;
      }
      iVar11 = 0;
      if (param_5 != (int *)0x0) goto LAB_00246cf4;
LAB_00246d02:
      uVar8 = (uint)*param_10;
      uVar12 = (uint)(byte)piVar10[uVar8 + 0x11d];
      if (uVar12 == 0) {
        uVar12 = uVar8;
        if (*(code **)(*(int *)piVar10 + 0x20) != ctype<char>::do_narrow) {
          uVar12 = (**(code **)(*(int *)piVar10 + 0x20))(piVar10,uVar8,0);
        }
        if (uVar12 != 0) {
          piVar10[uVar8 + 0x11d] = SUB41(uVar12,0);
          goto LAB_00246d14;
        }
LAB_00246d18:
        iVar11 = *(int *)(piVar10 + 0x18);
        uVar1 = *(ushort *)(iVar11 + (uint)*param_10 * 2);
        if ((uVar1 & 0x2000) != 0) {
          piVar13 = local_48;
          if (param_11 == param_10 + 1) {
            param_10 = param_11;
          }
          else if ((int)((uint)*(ushort *)(iVar11 + (uint)param_10[1] * 2) << 0x12) < 0) {
            pbVar2 = param_10 + 2;
            do {
              param_10 = pbVar2;
              if (param_10 == param_11) break;
              pbVar2 = param_10 + 1;
            } while ((int)((uint)*(ushort *)(iVar11 + (uint)*param_10 * 2) << 0x12) < 0);
          }
          else {
            param_10 = param_10 + 1;
          }
LAB_00246d62:
          if (piVar13 == (int *)0x0) goto LAB_00246f26;
          if (local_44 == 0xffffffff) {
            if ((byte *)piVar13[2] < (byte *)piVar13[3]) {
              uVar12 = (uint)*(byte *)piVar13[2];
            }
            else {
              uVar12 = (**(code **)(*piVar13 + 0x24))();
              if (uVar12 == 0xffffffff) {
                local_48 = (int *)0x0;
                goto LAB_00246f26;
              }
            }
            local_44 = uVar12;
            if (param_5 == (int *)0x0) goto LAB_00246d84;
          }
          else if (param_5 == (int *)0x0) {
LAB_00246d94:
            if (-1 < (int)((uint)*(ushort *)(*(int *)(piVar10 + 0x18) + (local_44 & 0xff) * 2) <<
                          0x12)) goto LAB_00246ebe;
LAB_00246da2:
            if ((uint)piVar13[2] < (uint)piVar13[3]) {
              piVar13[2] = piVar13[2] + 1;
            }
            else {
              (**(code **)(*piVar13 + 0x28))();
              piVar13 = local_48;
            }
            local_44 = 0xffffffff;
            goto LAB_00246d62;
          }
          iVar11 = 0;
          do {
            if (param_6 == 0xffffffff) {
              if ((byte *)param_5[2] < (byte *)param_5[3]) {
                param_6 = (uint)*(byte *)param_5[2];
                goto LAB_00246d7c;
              }
              param_6 = (**(code **)(*param_5 + 0x24))(param_5);
              if (param_6 != 0xffffffff) goto LAB_00246d7c;
              iVar9 = 1;
              param_5 = (int *)0x0;
            }
            else {
LAB_00246d7c:
              iVar9 = 0;
            }
            if (iVar9 == iVar11) goto LAB_00246ebe;
LAB_00246d84:
            if (local_48 == (int *)0x0) {
LAB_002470f2:
              if (-1 < (int)((uint)*(ushort *)(*(int *)(piVar10 + 0x18) + 0x1fe) << 0x12))
              goto LAB_00246ebe;
              piVar13 = local_48;
              goto LAB_00246d62;
            }
            piVar13 = local_48;
            if (local_44 != 0xffffffff) goto LAB_00246d94;
            if ((byte *)local_48[2] < (byte *)local_48[3]) {
              uVar12 = (uint)*(byte *)local_48[2];
            }
            else {
              uVar12 = (**(code **)(*local_48 + 0x24))();
              if (uVar12 == 0xffffffff) {
                local_48 = (int *)0x0;
                goto LAB_002470f2;
              }
            }
            local_44 = uVar12;
            if (-1 < (int)((uint)*(ushort *)(*(int *)(piVar10 + 0x18) + (uVar12 & 0xff) * 2) << 0x12
                          )) goto LAB_00246ebe;
            piVar13 = local_48;
            if (local_48 != (int *)0x0) goto LAB_00246da2;
LAB_00246f26:
            iVar11 = 1;
            if (param_5 == (int *)0x0) goto LAB_00246ebe;
          } while( true );
        }
        if (local_48 == (int *)0x0) {
          uVar12 = 0xff;
        }
        else if (local_44 == 0xffffffff) {
          if ((byte *)local_48[2] < (byte *)local_48[3]) {
            uVar12 = (uint)*(byte *)local_48[2];
          }
          else {
            uVar12 = (**(code **)(*local_48 + 0x24))(local_48,0xffffffff);
            if (uVar12 == 0xffffffff) {
              local_48 = (int *)(uVar1 & 0x2000);
              uVar12 = 0xff;
              goto LAB_00246f86;
            }
          }
          local_44 = uVar12;
          uVar12 = uVar12 & 0xff;
        }
        else {
          uVar12 = local_44 & 0xff;
        }
LAB_00246f86:
        iVar11 = (**(code **)(*(int *)piVar10 + 0x10))(piVar10,uVar12);
        iVar9 = (**(code **)(*(int *)piVar10 + 0x10))(piVar10,*param_10);
        if (iVar9 != iVar11) {
          uVar4 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                            ((istreambuf_iterator<char,std::char_traits<char>> *)&local_48);
          iVar11 = (**(code **)(*(int *)piVar10 + 8))(piVar10,uVar4);
          iVar9 = (**(code **)(*(int *)piVar10 + 8))(piVar10,*param_10);
          if (iVar9 != iVar11) goto LAB_00247158;
        }
        if (local_48 != (int *)0x0) {
          if ((uint)local_48[2] < (uint)local_48[3]) {
            local_48[2] = local_48[2] + 1;
          }
          else {
            (**(code **)(*local_48 + 0x28))();
          }
          local_44 = 0xffffffff;
        }
        param_10 = param_10 + 1;
      }
      else {
LAB_00246d14:
        if (uVar12 != 0x25) goto LAB_00246d18;
        local_78 = param_10 + 1;
        if (param_11 == local_78) {
LAB_00247158:
          *param_8 = 4;
          goto LAB_00246ecc;
        }
        uVar8 = (uint)param_10[1];
        uVar12 = (uint)(byte)piVar10[uVar8 + 0x11d];
        if (uVar12 == 0) {
          uVar12 = uVar8;
          if (*(code **)(*(int *)piVar10 + 0x20) != ctype<char>::do_narrow) {
            uVar12 = (**(code **)(*(int *)piVar10 + 0x20))(piVar10,uVar8,0);
          }
          uVar7 = uVar12;
          if (uVar12 != 0) {
            piVar10[uVar8 + 0x11d] = SUB41(uVar12,0);
            if (!(uVar12 != 0x45 && uVar12 != 0x4f)) goto LAB_00246de4;
            goto LAB_0024702a;
          }
        }
        else {
          uVar7 = uVar12;
          if (uVar12 == 0x45 || uVar12 == 0x4f) {
LAB_00246de4:
            local_78 = param_10 + 2;
            if (param_11 == local_78) goto LAB_00247158;
            uVar8 = (uint)param_10[2];
            uVar7 = (uint)(byte)piVar10[uVar8 + 0x11d];
            if ((byte)piVar10[uVar8 + 0x11d] == 0) {
              uVar7 = uVar8;
              if (*(code **)(*(int *)piVar10 + 0x20) != ctype<char>::do_narrow) {
                uVar7 = (**(code **)(*(int *)piVar10 + 0x20))(piVar10,uVar8,0);
              }
              if (uVar7 != 0) {
                piVar10[uVar8 + 0x11d] = SUB41(uVar7,0);
              }
            }
          }
          else {
LAB_0024702a:
            uVar12 = 0;
          }
        }
        uVar8 = local_44;
        piVar13 = local_48;
        local_38 = local_48;
        local_34 = local_44;
        pcVar6 = use_facet<std::ctype<char>>((locale *)(param_7 + 0x6c));
        *param_8 = 0;
        if (pcVar6[0x1c] == (ctype)0x0) {
          ctype<char>::_M_widen_init((ctype<char> *)pcVar6);
          cVar5 = (ctype)0x25;
          if (*(code **)(*(int *)pcVar6 + 0x18) != ctype<char>::do_widen) {
            cVar5 = (ctype)(**(code **)(*(int *)pcVar6 + 0x18))(pcVar6,0x25);
          }
        }
        else {
          cVar5 = pcVar6[0x42];
        }
        local_3c = cVar5;
        local_3a = (undefined1)uVar7;
        local_3b = (undefined1)uVar12;
        if (uVar12 == 0) {
          local_3b = local_3a;
          local_3a = 0;
        }
        else {
          local_39 = 0;
        }
        local_38 = piVar13;
        local_34 = uVar8;
        local_30 = param_5;
        uStack_2c = param_6;
        _M_extract_via_format
                  (&local_50,param_2,piVar13,uVar8,param_5,param_6,param_7,param_8,param_9,&local_3c
                  );
        uVar12 = uStack_4c;
        piVar13 = local_50;
        local_38 = local_50;
        local_34 = uStack_4c;
        if (local_50 == (int *)0x0) {
LAB_00247196:
          piVar13 = (int *)0x0;
          if (param_5 != (int *)0x0) {
            piVar13 = (int *)0x0;
            bVar14 = true;
            goto LAB_00246e9c;
          }
LAB_00246ea8:
          *param_8 = *param_8 | 2;
        }
        else {
          uVar8 = uStack_4c;
          if (uStack_4c == 0xffffffff) {
            if ((byte *)local_50[2] < (byte *)local_50[3]) {
              uVar8 = (uint)*(byte *)local_50[2];
            }
            else {
              uVar8 = (**(code **)(*local_50 + 0x24))(local_50);
              if (uVar8 == 0xffffffff) goto LAB_00247196;
            }
          }
          bVar14 = false;
          uVar12 = uVar8;
          if (param_5 != (int *)0x0) {
LAB_00246e9c:
            if ((param_6 == 0xffffffff) && ((uint)param_5[3] <= (uint)param_5[2])) {
              iVar11 = (**(code **)(*param_5 + 0x24))(param_5);
              bVar3 = iVar11 == -1;
            }
            else {
              bVar3 = false;
            }
            if (bVar3 == bVar14) goto LAB_00246ea8;
          }
        }
        local_48 = piVar13;
        local_44 = uVar12;
        param_10 = local_78 + 1;
      }
LAB_00246ebe:
      if ((param_11 == param_10) || (*param_8 != 0)) goto LAB_00246ecc;
    }
    if (param_5 != (int *)0x0) {
      iVar11 = 1;
LAB_00246cf4:
      if (param_6 == 0xffffffff) {
        if ((byte *)param_5[2] < (byte *)param_5[3]) {
          param_6 = (uint)*(byte *)param_5[2];
          goto LAB_00246cfa;
        }
        param_6 = (**(code **)(*param_5 + 0x24))(param_5);
        if (param_6 != 0xffffffff) goto LAB_00246cfa;
        iVar9 = 1;
        param_5 = (int *)0x0;
      }
      else {
LAB_00246cfa:
        iVar9 = 0;
      }
      if (iVar9 != iVar11) goto LAB_00246d02;
    }
    *param_8 = 6;
  }
LAB_00246ecc:
  *param_1 = (int)local_48;
  param_1[1] = local_44;
  return param_1;
}
