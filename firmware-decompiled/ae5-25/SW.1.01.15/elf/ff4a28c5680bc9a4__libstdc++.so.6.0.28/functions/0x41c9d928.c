// 功能：实现 __do_upcast：处理相关业务逻辑；调用 __cxxabiv1::__vmi_class_type_info::__do_upcast、__class_type_info::__do_upcast，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：__do_upcast
// 地址：0x41c9d928
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* __cxxabiv1::__vmi_class_type_info::__do_upcast(__cxxabiv1::__class_type_info const*, void const*,
   __cxxabiv1::__class_type_info::__upcast_result&) const */

int __thiscall
__cxxabiv1::__vmi_class_type_info::__do_upcast
          (__vmi_class_type_info *this,__class_type_info *param_1,void *param_2,
          __upcast_result *param_3)

{
  int iVar1;
  int iVar2;
  type_info *ptVar3;
  uint uVar4;
  int iVar5;
  __vmi_class_type_info *p_Var6;
  uint uVar7;
  uint local_4c;
  int local_38;
  uint local_34;
  uint local_30;
  type_info *local_2c;

  iVar1 = __class_type_info::__do_upcast((__class_type_info *)this,param_1,param_2,param_3);
  if (iVar1 == 0) {
    local_4c = *(uint *)(param_3 + 8);
    if ((int)(local_4c << 0x1b) < 0) {
      local_4c = *(uint *)(this + 8);
    }
    iVar1 = *(int *)(this + 0xc);
    if (iVar1 != 0) {
      p_Var6 = this + iVar1 * 8;
      do {
        iVar1 = iVar1 + -1;
        uVar4 = *(uint *)(p_Var6 + 0xc);
        local_38 = 0;
        local_30 = local_4c;
        uVar7 = uVar4 & 1;
        local_34 = 0;
        local_2c = (type_info *)0x0;
        if ((uVar4 & 2) != 0 || (local_4c & 1) != 0) {
          if (param_2 == (void *)0x0) {
            iVar5 = 0;
          }
          else {
            iVar5 = (int)uVar4 >> 8;
            if (uVar7 != 0) {
              iVar5 = *(int *)(*(int *)param_2 + iVar5);
            }
            iVar5 = iVar5 + (int)param_2;
          }
          iVar5 = (**(code **)(**(int **)(p_Var6 + 8) + 0x18))
                            (*(int **)(p_Var6 + 8),param_1,iVar5,&local_38);
          if (iVar5 != 0) {
            if (local_2c != (type_info *)0x8) {
              uVar7 = 0;
            }
            if (uVar7 != 0) {
              local_2c = *(type_info **)(p_Var6 + 8);
            }
            if ((uVar4 & 2) == 0 && 3 < (int)local_34) {
              local_34 = local_34 & 0xfffffffd;
            }
            ptVar3 = *(type_info **)(param_3 + 0xc);
            if (ptVar3 == (type_info *)0x0) {
              *(int *)param_3 = local_38;
              *(uint *)(param_3 + 4) = local_34;
              *(uint *)(param_3 + 8) = local_30;
              *(type_info **)(param_3 + 0xc) = local_2c;
              if ((int)local_34 < 4) {
                return iVar5;
              }
              if ((int)(local_34 << 0x1e) < 0) {
                iVar2 = *(int *)(this + 8) << 0x1f;
              }
              else {
                if (-1 < (int)(local_34 << 0x1f)) {
                  return iVar5;
                }
                iVar2 = *(int *)(this + 8) << 0x1e;
              }
              if (-1 < iVar2) {
                return iVar5;
              }
            }
            else {
              if (*(int *)param_3 != local_38) {
                *(undefined4 *)param_3 = 0;
                *(undefined4 *)(param_3 + 4) = 2;
                return iVar5;
              }
              if ((*(int *)param_3 == 0) &&
                 ((ptVar3 == (type_info *)0x8 || local_2c == (type_info *)0x8 ||
                  (iVar2 = std::type_info::operator==(local_2c,ptVar3), iVar2 == 0)))) {
                *(undefined4 *)(param_3 + 4) = 2;
                return iVar5;
              }
              *(uint *)(param_3 + 4) = *(uint *)(param_3 + 4) | local_34;
            }
          }
        }
        p_Var6 = p_Var6 + -8;
      } while (iVar1 != 0);
    }
    iVar1 = 0;
    if (*(int *)(param_3 + 4) != 0) {
      iVar1 = 1;
    }
  }
  return iVar1;
}
