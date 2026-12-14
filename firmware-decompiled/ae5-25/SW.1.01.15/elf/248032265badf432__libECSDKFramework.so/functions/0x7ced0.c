// 功能：__cxxabiv1::__pbase_type_info::__do_catch：判断异常类型匹配，若目标是 nullptr 类型则允许匹配指针/成员指针并输出空指针，否则按 pointee 类型递归匹配并比较 cv 限定。
// 名称：__do_catch
// 地址：0x7ced0
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* __cxxabiv1::__pbase_type_info::__do_catch(std::type_info const*, void**, unsigned int) const */

__pbase_type_info * __thiscall
__cxxabiv1::__pbase_type_info::__do_catch
          (__pbase_type_info *this,type_info *param_1,void **param_2,uint param_3)

{
  __pbase_type_info *p_Var1;
  int iVar2;
  uint uVar3;
  __pbase_type_info *p_Var4;
  uint uVar5;
  uint uVar6;
  undefined4 extraout_r2;
  uint uVar7;
  int extraout_r3;

  p_Var1 = (__pbase_type_info *)std::type_info::operator==((type_info *)this,param_1);
  if (p_Var1 != (__pbase_type_info *)0x0) {
    return p_Var1;
  }
  iVar2 = std::type_info::operator==(param_1,(type_info *)&decltype(nullptr)::typeinfo);
  if (iVar2 != 0) {
    p_Var1 = (__pbase_type_info *)
             std::type_info::operator==
                       (*(type_info **)(*(int *)this + -4),
                        (type_info *)&__pointer_type_info::typeinfo);
    if (p_Var1 != (__pbase_type_info *)0x0) {
      *param_2 = (void *)0x0;
      return p_Var1;
    }
    p_Var1 = (__pbase_type_info *)
             std::type_info::operator==
                       (*(type_info **)(*(int *)this + -4),
                        (type_info *)&__pointer_to_member_type_info::typeinfo);
    if (p_Var1 != (__pbase_type_info *)0x0) {
      p_Var4 = (__pbase_type_info *)(**(code **)(**(int **)(this + 0xc) + 0xc))();
      if (p_Var4 == (__pbase_type_info *)0x0) {
        *param_2 = &DAT_000888a4;
        return p_Var1;
      }
      *param_2 = &DAT_000888a8;
      return p_Var4;
    }
  }
  if (param_1 == (type_info *)0x0) {
    __cxa_bad_typeid();
    *(undefined4 *)(extraout_r3 + 0x10) = extraout_r2;
    p_Var1 = (__pbase_type_info *)((uint)this >> 0xf);
    *(undefined ***)p_Var1 = &PTR____pointer_to_member_type_info_000a2ed4;
    ~__pbase_type_info(p_Var1);
    return p_Var1;
  }
  iVar2 = std::type_info::operator==
                    (*(type_info **)(*(int *)this + -4),*(type_info **)(*(int *)param_1 + -4));
  if (iVar2 == 0) {
    return (__pbase_type_info *)0x0;
  }
  if ((param_3 & 1) != 0) {
    uVar7 = *(uint *)(param_1 + 8);
    uVar3 = *(uint *)(this + 8);
    uVar5 = uVar7 & 0x60;
    uVar6 = uVar3 & 0x60;
    if ((uVar5 & ~uVar6) != 0) {
      uVar7 = uVar7 & uVar6;
    }
    if (((uVar6 & ~uVar5) == 0) && ((uVar7 & ~uVar3) == 0)) {
      if (-1 < (int)(uVar3 << 0x1f)) {
        param_3 = param_3 & 0xfffffffe;
      }
                    /* WARNING: Could not recover jumptable at 0x0007cf4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      p_Var1 = (__pbase_type_info *)(**(code **)(*(int *)this + 0x18))(this,param_1,param_2,param_3)
      ;
      return p_Var1;
    }
  }
  return (__pbase_type_info *)0x0;
}
