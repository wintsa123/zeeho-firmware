// 功能：实现 __money_get<wchar_t>：查询、读取或获取所需数据；调用 block、std::char_traits<wchar_t> > std::__facet_shims::__money_get<wchar_t>、std::__facet_shims::__money_get<wchar_t>、std::wstring::wstring、DataMemoryBarrier，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：__money_get<wchar_t>
// 地址：0x41cbf390
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41cbf4a2) */
/* std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   std::__facet_shims::__money_get<wchar_t>(std::integral_constant<bool, false>, std::locale::facet
   const*, std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, bool, std::ios_base&,
   std::_Ios_Iostate&, long double*, std::__facet_shims::__any_string*) */

undefined4 *
std::__facet_shims::__money_get<wchar_t>
          (undefined4 *param_1,undefined4 param_2,int *param_3,undefined4 param_4,undefined4 param_5
          ,undefined4 param_6,undefined4 param_7,undefined1 param_8,undefined4 param_9,int *param_10
          ,int param_11,wstring *param_12)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int local_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;

  if (param_11 == 0) {
    local_4c = 0x41d6af30;
    uStack_44 = param_5;
    local_40 = param_6;
    uStack_3c = param_7;
    local_48 = param_4;
    (**(code **)(*param_3 + 0xc))
              (&local_38,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
               (wstring *)&local_4c);
    if (*param_10 == 0) {
      if (*(code **)(param_12 + 0x18) != (code *)0x0) {
        (**(code **)(param_12 + 0x18))(param_12);
      }
      std::wstring::wstring(param_12,(wstring *)&local_4c);
      uVar3 = *(undefined4 *)(local_4c + -0xc);
      *(undefined4 *)(param_12 + 0x18) = 0x41cbd9c1;
      *(undefined4 *)(param_12 + 4) = uVar3;
    }
    *param_1 = local_38;
    param_1[1] = uStack_34;
    if ((allocator *)(local_4c + -0xc) != (allocator *)std::wstring::_Rep::_S_empty_rep_storage) {
      piVar4 = (int *)(local_4c + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar4);
        iVar2 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar2 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar2 < 1) {
        std::wstring::_Rep::_M_destroy((allocator *)(local_4c + -0xc));
      }
    }
  }
  else {
    uStack_3c = param_5;
    local_38 = param_6;
    uStack_34 = param_7;
    local_40 = param_4;
    (**(code **)(*param_3 + 8))
              (param_1,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,param_11);
  }
  return param_1;
}
