// 功能：实现 do_put：设置、写入或发送数据；调用 _M_insert_int<long>、operator、wmemset，操作全局量 LAB_41d1134c、LAB_41d112e0，根据条件分支处理，读写参数对象字段。
// 名称：do_put
// 地址：0x41d1129c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::num_put<wchar_t, std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::do_put(std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&, wchar_t,
   bool) const */

undefined4 *
std::num_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::do_put
          (undefined4 *param_1,undefined4 param_2,int *param_3,uint param_4,int param_5,
          wchar_t param_6,char param_7)

{
  size_t sVar1;
  int iVar2;
  size_t sVar3;
  int iVar4;
  undefined1 uVar5;
  int iVar6;
  uint uVar7;
  wchar_t wStack_48;
  wchar_t *local_44;
  size_t local_40;
  undefined4 local_3c;
  int *local_38;
  uint local_34;
  int *local_30;
  undefined1 local_2c;

  uVar7 = *(uint *)(param_5 + 0xc);
  local_38 = param_3;
  local_34 = param_4;
  if ((uVar7 & 1) == 0) {
    _M_insert_int<long>(&local_30,param_2,param_3,param_4,param_5,param_6,param_7);
    uVar5 = local_2c;
  }
  else {
    local_34._0_1_ = (undefined1)param_4;
    uVar5 = (undefined1)local_34;
    param_4 = param_4 & 0xff;
    iVar2 = __use_cache<std::__numpunct_cache<wchar_t>>::operator()
                      ((__use_cache<std::__numpunct_cache<wchar_t>> *)&local_30,
                       (locale *)(param_5 + 0x6c));
    if (param_7 == '\0') {
      iVar6 = *(int *)(iVar2 + 0x20);
      iVar4 = *(int *)(param_5 + 8);
      local_3c = *(undefined4 *)(iVar2 + 0x1c);
      if (iVar6 < iVar4) goto LAB_41d1134c;
    }
    else {
      iVar6 = *(int *)(iVar2 + 0x18);
      iVar4 = *(int *)(param_5 + 8);
      local_3c = *(undefined4 *)(iVar2 + 0x14);
      if (iVar6 < iVar4) {
LAB_41d1134c:
        local_40 = iVar4 - iVar6;
        local_44 = (wchar_t *)((int)&wStack_48 - (local_40 * 4 + 7 & 0xfffffff8));
        wmemset(local_44,param_6,local_40);
        sVar1 = local_40;
        *(undefined4 *)(param_5 + 8) = 0;
        if ((uVar7 & 0xb0) == 0x20) {
          if (param_4 != 0) goto LAB_41d112e0;
          iVar2 = (**(code **)(*param_3 + 0x30))(param_3,local_3c,iVar6);
          sVar1 = local_40;
          if (iVar6 == iVar2) {
            sVar3 = (**(code **)(*param_3 + 0x30))(param_3,local_44,local_40);
            if (sVar1 != sVar3) {
              uVar5 = 1;
            }
            goto LAB_41d112e0;
          }
        }
        else {
          if (param_4 != 0) goto LAB_41d112e0;
          sVar3 = (**(code **)(*param_3 + 0x30))(param_3,local_44,local_40);
          if (sVar1 == sVar3) {
            iVar2 = (**(code **)(*param_3 + 0x30))(param_3,local_3c,iVar6);
            if (iVar6 != iVar2) {
              uVar5 = 1;
            }
            goto LAB_41d112e0;
          }
        }
        uVar5 = 1;
        goto LAB_41d112e0;
      }
    }
    *(undefined4 *)(param_5 + 8) = 0;
    local_30 = param_3;
    if ((param_4 == 0) &&
       (iVar2 = (**(code **)(*param_3 + 0x30))(param_3,local_3c,iVar6), iVar6 != iVar2)) {
      uVar5 = 1;
    }
  }
  local_38 = local_30;
LAB_41d112e0:
  local_34 = CONCAT31(local_34._1_3_,uVar5);
  *param_1 = local_38;
  param_1[1] = local_34;
  return param_1;
}
