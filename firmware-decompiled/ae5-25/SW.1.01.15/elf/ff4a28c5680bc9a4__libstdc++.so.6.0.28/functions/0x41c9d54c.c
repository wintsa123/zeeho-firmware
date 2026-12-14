// 功能：实现 __do_dyncast：处理相关业务逻辑；调用 __cxxabiv1::__vmi_class_type_info::__do_dyncast，操作全局量 LAB_41c9d650、LAB_41c9d7a0，根据条件分支处理，包含循环遍历。
// 名称：__do_dyncast
// 地址：0x41c9d54c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __cxxabiv1::__vmi_class_type_info::__do_dyncast(int, __cxxabiv1::__class_type_info::__sub_kind,
   __cxxabiv1::__class_type_info const*, void const*, __cxxabiv1::__class_type_info const*, void
   const*, __cxxabiv1::__class_type_info::__dyncast_result&) const */

uint * __thiscall
__cxxabiv1::__vmi_class_type_info::__do_dyncast
          (__vmi_class_type_info *this,int param_1,uint param_3,type_info *param_4,uint *param_5,
          type_info *param_6,uint *param_7,int *param_8)

{
  uint *puVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  __vmi_class_type_info *p_Var6;
  int iVar7;
  bool bVar8;
  uint *local_64;
  uint local_5c;
  uint *local_58;
  uint local_50;
  uint *local_4c;
  uint local_44;
  int local_3c;
  uint *local_38;
  uint local_34;
  uint *local_30;
  uint uStack_2c;

  if (param_8[4] << 0x1b < 0) {
    param_8[4] = *(int *)(this + 8);
  }
  if ((param_5 == param_7) &&
     (iVar2 = std::type_info::operator==((type_info *)this,param_6), iVar2 != 0)) {
    param_8[2] = param_3;
    return (uint *)0x0;
  }
  iVar2 = std::type_info::operator==((type_info *)this,param_4);
  if (iVar2 != 0) {
    *param_8 = (int)param_5;
    param_8[1] = param_3;
    if (-1 < param_1) {
      if (param_7 == (uint *)((int)param_5 + param_1)) {
        iVar2 = 6;
      }
      else {
        iVar2 = 1;
      }
      param_8[3] = iVar2;
      return (uint *)0x0;
    }
    if (param_1 == -2) {
      param_8[3] = 1;
      return (uint *)0x0;
    }
    return (uint *)0x0;
  }
  if (param_1 < 0) {
    local_5c = 0;
  }
  else {
    local_5c = (int)param_7 - param_1;
  }
  local_50 = 1;
  local_64 = (uint *)0x0;
  local_44 = 0;
  puVar3 = (uint *)0x0;
  do {
    iVar2 = *(int *)(this + 0xc);
    iVar7 = iVar2 + -1;
    if (iVar2 != 0) {
      p_Var6 = this + iVar2 * 8;
      do {
        while( true ) {
          iVar5 = *(int *)(p_Var6 + 0xc);
          uStack_2c = param_8[4];
          bVar8 = iVar5 << 0x1f < 0;
          local_3c = 0;
          local_38 = (uint *)0x0;
          iVar2 = iVar5 >> 8;
          local_34 = 0;
          if (bVar8) {
            puVar3 = (uint *)*param_5;
          }
          local_30 = (uint *)0x0;
          if (bVar8) {
            iVar2 = *(int *)((int)puVar3 + iVar2);
            uVar4 = param_3 | 1;
          }
          else {
            uVar4 = param_3;
          }
          if ((local_5c == 0) || (local_5c < (uint)(iVar2 + (int)param_5) != local_50)) break;
          local_44 = 1;
          puVar3 = (uint *)local_50;
LAB_41c9d650:
          iVar7 = iVar7 + -1;
          p_Var6 = p_Var6 + -8;
          if (iVar7 == -1) goto LAB_41c9d7a0;
        }
        puVar3 = (uint *)(iVar5 << 0x1e);
        if ((int)puVar3 < 0) {
LAB_41c9d6ae:
          puVar3 = (uint *)(**(code **)(**(int **)(p_Var6 + 8) + 0x1c))
                                     (*(int **)(p_Var6 + 8),param_1,uVar4,param_4,
                                      iVar2 + (int)param_5,param_6,param_7,&local_3c);
          puVar1 = local_30;
          uVar4 = param_8[2] | local_34;
          param_8[2] = uVar4;
          if (((uint)local_30 & 0xfffffffb) == 2) {
            param_8[3] = (int)local_30;
            *param_8 = local_3c;
            param_8[1] = (int)local_38;
            return puVar3;
          }
          if (local_64 == (uint *)0x0) {
            iVar2 = *param_8;
            if (iVar2 != 0) goto LAB_41c9d5d2;
            if (local_3c == 0 || uVar4 == 0) {
              local_64 = puVar3;
            }
            *param_8 = local_3c;
            param_8[1] = (int)local_38;
            if ((local_3c != 0 && uVar4 != 0) &&
               (local_64 = puVar3, -1 < *(int *)(this + 8) << 0x1f)) {
              return puVar3;
            }
          }
          else {
            iVar2 = *param_8;
            if (iVar2 == 0) {
              if (local_3c == 0) goto joined_r0x41c9d778;
              local_58 = (uint *)param_8[3];
joined_r0x41c9d700:
              if (((int)uVar4 < 4) ||
                 ((puVar3 = (uint *)(uVar4 << 0x1f), (int)puVar3 < 0 &&
                  (puVar3 = (uint *)(param_8[4] << 0x1e), (int)puVar3 < 0)))) {
                local_4c = local_30;
                if (0 < (int)local_58) {
LAB_41c9d710:
                  if (0 < (int)puVar1) goto LAB_41c9d614;
                  if (((int)local_58 < 4) ||
                     ((((uint)local_58 & 1) != 0 && (*(int *)(this + 8) << 0x1e < 0)))) {
                    if (param_1 < 0) {
                      if (param_1 == -2) goto LAB_41c9d822;
                      puVar3 = (uint *)(**(code **)(*(int *)param_4 + 0x20))
                                                 (param_4,param_1,local_3c,param_6,param_7);
                      uVar4 = (uint)local_58 ^ (uint)puVar3;
                      local_4c = puVar3;
                      goto joined_r0x41c9d75a;
                    }
                    if (param_7 != (uint *)(local_3c + param_1)) goto LAB_41c9d822;
                    if (3 < (int)((uint)local_58 ^ 6)) goto LAB_41c9d918;
                    local_4c = (uint *)0x6;
                    goto LAB_41c9d75e;
                  }
LAB_41c9d822:
                  local_38 = puVar3;
                  if (3 < (int)((uint)local_58 ^ 1)) {
LAB_41c9d826:
                    uVar4 = (uint)local_58 & 2;
                    goto LAB_41c9d63a;
                  }
                  goto LAB_41c9d76a;
                }
                if (((int)local_30 < 4) ||
                   ((puVar3 = (uint *)((int)local_30 << 0x1f), (int)puVar3 < 0 &&
                    (puVar3 = (uint *)(*(int *)(this + 8) << 0x1e), (int)puVar3 < 0)))) {
                  if (param_1 < 0) {
                    if (param_1 != -2) {
                      puVar3 = (uint *)(**(code **)(*(int *)param_4 + 0x20))
                                                 (param_4,param_1,iVar2,param_6,param_7);
                      local_58 = puVar3;
                      goto LAB_41c9d710;
                    }
                    if (0 < (int)local_30) goto LAB_41c9d8ea;
LAB_41c9d818:
                    local_58 = (uint *)0x1;
                    goto LAB_41c9d822;
                  }
                  puVar3 = param_7;
                  if (param_7 == (uint *)(iVar2 + param_1)) {
                    if (0 < (int)local_30) {
                      local_58 = (uint *)0x6;
                      goto LAB_41c9d614;
                    }
                    local_58 = (uint *)0x6;
                    local_38 = param_7;
                    goto LAB_41c9d826;
                  }
                  if (0 < (int)local_30) {
LAB_41c9d8ea:
                    if ((int)((uint)local_30 ^ 1) < 4) goto LAB_41c9d76c;
                    local_58 = (uint *)0x1;
                    goto LAB_41c9d61e;
                  }
                  if (param_7 != (uint *)(local_3c + param_1)) goto LAB_41c9d818;
LAB_41c9d918:
                  uVar4 = 2;
                  local_58 = (uint *)0x6;
                  goto LAB_41c9d630;
                }
                if (3 < (int)((uint)local_30 ^ 1)) goto LAB_41c9d62c;
              }
              else {
                if (local_58 == (uint *)0x0) {
                  local_58 = (uint *)0x1;
                }
                if (local_30 == (uint *)0x0) {
                  local_30 = (uint *)0x1;
                }
                local_4c = local_30;
LAB_41c9d614:
                uVar4 = (uint)local_58 ^ (uint)local_4c;
joined_r0x41c9d75a:
                if (3 < (int)uVar4) {
LAB_41c9d61e:
                  if ((int)local_4c < 4) {
                    uVar4 = (uint)local_58 & 2;
                    local_38 = puVar3;
                  }
                  else {
LAB_41c9d62c:
                    uVar4 = (uint)local_4c & 2;
                    local_58 = local_4c;
LAB_41c9d630:
                    local_64 = (uint *)0x0;
                    *param_8 = local_3c;
                    param_8[1] = (int)local_38;
                  }
LAB_41c9d63a:
                  param_8[3] = (int)local_58;
                  if (uVar4 != 0) {
                    return (uint *)0x0;
                  }
                  if (-1 < (int)local_58 << 0x1f) {
                    return (uint *)0x0;
                  }
                  uVar4 = param_8[2];
                  puVar3 = local_38;
                  goto joined_r0x41c9d778;
                }
LAB_41c9d75e:
                if (3 < (int)((uint)local_4c & (uint)local_58)) {
                  *param_8 = 0;
                  param_8[3] = 2;
                  return (uint *)0x1;
                }
LAB_41c9d76a:
                uVar4 = param_8[2];
              }
LAB_41c9d76c:
              *param_8 = 0;
              local_64 = (uint *)0x1;
              param_8[3] = 1;
            }
            else {
LAB_41c9d5d2:
              if (local_3c == iVar2) {
                param_8[1] = param_8[1] | (uint)local_38;
              }
              else {
                if (local_3c != 0) {
                  puVar3 = (uint *)((uint)puVar3 | 1);
                }
                if (((uint)puVar3 & 0xff) != 0) {
                  local_58 = (uint *)param_8[3];
                  goto joined_r0x41c9d700;
                }
              }
            }
          }
joined_r0x41c9d778:
          if (uVar4 == 4) {
            return local_64;
          }
          goto LAB_41c9d650;
        }
        if ((param_1 != -2) || ((uStack_2c & 3) != 0)) {
          uVar4 = uVar4 & 0xfffffffd;
          goto LAB_41c9d6ae;
        }
        iVar7 = iVar7 + -1;
        p_Var6 = p_Var6 + -8;
      } while (iVar7 != -1);
    }
LAB_41c9d7a0:
    local_44 = local_50 & local_44;
    if (local_44 == 0) {
      return local_64;
    }
    local_50 = 0;
  } while( true );
}
