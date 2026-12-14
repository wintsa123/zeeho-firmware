// 功能：实现 __money_put<char>：设置、写入或发送数据；调用 block、std::char_traits<char> > std::__facet_shims::__money_put<char>、std::__facet_shims::__money_put<char>、__throw_logic_error、std::string::string，使用字符串 "uninitialized __any_string"，根据条件分支处理，包含循环遍历。
// 名称：__money_put<char>
// 地址：0x41cbf4d0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41cbf590) */
/* std::ostreambuf_iterator<char, std::char_traits<char> >
   std::__facet_shims::__money_put<char>(std::integral_constant<bool, false>, std::locale::facet
   const*, std::ostreambuf_iterator<char, std::char_traits<char> >, bool, std::ios_base&, char, long
   double, std::__facet_shims::__any_string const*) */

__facet_shims * __thiscall
std::__facet_shims::__money_put<char>
          (__facet_shims *this,undefined4 param_2,int *param_3,undefined4 param_4,undefined4 param_5
          ,undefined1 param_6,undefined4 param_7,undefined1 param_8,undefined4 *param_9)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int local_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  local_30 = param_4;
  if (param_9 == (undefined4 *)0x0) {
    uStack_2c = param_5;
    (**(code **)(*param_3 + 8))(this,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  else {
    if (param_9[6] == 0) {
                    /* WARNING: Subroutine does not return */
      __throw_logic_error("uninitialized __any_string");
    }
    std::string::string((string *)&local_34,(char *)*param_9,param_9[1],(allocator *)&local_30);
    uStack_2c = param_5;
    (**(code **)(*param_3 + 0xc))
              (this,param_3,param_4,param_5,param_6,param_7,param_8,(string *)&local_34);
    if ((allocator *)(local_34 + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
      piVar2 = (int *)(local_34 + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar2);
        iVar3 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar3 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_34 + -0xc));
      }
    }
  }
  return this;
}
