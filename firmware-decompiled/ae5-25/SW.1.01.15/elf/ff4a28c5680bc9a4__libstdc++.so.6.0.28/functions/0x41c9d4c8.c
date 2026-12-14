// 功能：实现 __do_find_public_src：查询、读取或获取所需数据；调用 __cxxabiv1::__vmi_class_type_info::__do_find_public_src，操作全局量 LAB_41c9d520，根据条件分支处理，包含循环遍历。
// 名称：__do_find_public_src
// 地址：0x41c9d4c8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __cxxabiv1::__vmi_class_type_info::__do_find_public_src(int, void const*,
   __cxxabiv1::__class_type_info const*, void const*) const */

uint __thiscall
__cxxabiv1::__vmi_class_type_info::__do_find_public_src
          (__vmi_class_type_info *this,int param_1,void *param_2,__class_type_info *param_3,
          void *param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  __vmi_class_type_info *p_Var5;

  if ((param_2 == param_4) &&
     (iVar1 = std::type_info::operator==((type_info *)this,(type_info *)param_3), iVar1 != 0)) {
    uVar4 = 6;
  }
  else {
    iVar1 = *(int *)(this + 0xc);
    if (iVar1 != 0) {
      p_Var5 = this + iVar1 * 8;
      do {
        iVar1 = iVar1 + -1;
        uVar4 = *(uint *)(p_Var5 + 0xc);
        iVar3 = (int)uVar4 >> 8;
        if ((uVar4 & 2) != 0) {
          if ((uVar4 & 1) != 0) {
            if (param_1 == -3) goto LAB_41c9d520;
            iVar3 = *(int *)(*(int *)param_2 + iVar3);
          }
          uVar2 = (**(code **)(**(int **)(p_Var5 + 8) + 0x20))
                            (*(int **)(p_Var5 + 8),param_1,iVar3 + (int)param_2,param_3,param_4);
          if (3 < (int)uVar2) {
            if ((uVar4 & 1) == 0) {
              return uVar2;
            }
            return uVar2 | 1;
          }
        }
LAB_41c9d520:
        p_Var5 = p_Var5 + -8;
      } while (iVar1 != 0);
    }
    uVar4 = 1;
  }
  return uVar4;
}
