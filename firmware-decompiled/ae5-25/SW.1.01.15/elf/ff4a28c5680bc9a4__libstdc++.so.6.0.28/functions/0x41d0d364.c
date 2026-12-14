// 功能：实现 put：设置、写入或发送数据；调用 use_facet<std::ctype<wchar_t>>，操作全局量 LAB_41d0d440，根据条件分支处理，包含循环遍历。
// 名称：put
// 地址：0x41d0d364
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* std::time_put<wchar_t, std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::put(std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&, wchar_t, tm
   const*, wchar_t const*, wchar_t const*) const */

undefined4 *
std::time_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::put
          (undefined4 *param_1,int *param_2,int *param_3,uint param_4,int param_5,undefined4 param_6
          ,undefined4 param_7,int *param_8,int *param_9)

{
  uint uVar1;
  ctype *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined1 uVar7;
  uint uVar8;
  uint local_34;
  int *local_30;
  uint local_2c;

  local_2c = (uint)(byte)local_2c;
  local_34._0_1_ = (undefined1)param_4;
  uVar8 = param_4 & 0xff;
  pcVar2 = use_facet<std::ctype<wchar_t>>((locale *)(param_5 + 0x6c));
  uVar1 = param_4;
  uVar7 = (undefined1)local_34;
  if (param_8 != param_9) {
    local_34 = param_4;
    do {
      while( true ) {
        uVar7 = (undefined1)uVar8;
        iVar3 = (**(code **)(*(int *)pcVar2 + 0x30))(pcVar2,*param_8,0);
        uVar1 = local_34;
        if (iVar3 == 0x25) break;
        if (uVar8 == 0) {
          piVar6 = (int *)param_3[5];
          iVar3 = *param_8;
          if (piVar6 < (int *)param_3[6]) {
            *piVar6 = iVar3;
            param_3[5] = (int)(piVar6 + 1);
          }
          else {
            iVar3 = (**(code **)(*param_3 + 0x34))(param_3);
          }
          if (iVar3 == -1) {
            uVar8 = 1;
          }
        }
        uVar7 = (undefined1)uVar8;
        param_8 = param_8 + 1;
        if (param_9 == param_8) goto LAB_41d0d440;
      }
      piVar6 = param_8 + 1;
      if (param_9 == piVar6) break;
      iVar3 = (**(code **)(*(int *)pcVar2 + 0x30))(pcVar2,param_8[1],0);
      if (iVar3 == 0x45 || iVar3 == 0x4f) {
        piVar6 = param_8 + 2;
        if (param_9 == piVar6) break;
        iVar4 = (**(code **)(*(int *)pcVar2 + 0x30))(pcVar2,param_8[2],0);
        iVar5 = iVar3;
        iVar3 = iVar4;
      }
      else {
        iVar5 = 0;
      }
      local_34 = CONCAT31(local_34._1_3_,uVar7);
      param_8 = piVar6 + 1;
      (**(code **)(*param_2 + 8))
                (&local_30,param_2,param_3,local_34,param_5,param_6,param_7,iVar3,iVar5);
      uVar8 = local_2c & 0xff;
      local_34 = CONCAT31(local_34._1_3_,(byte)local_2c);
      param_3 = local_30;
      uVar1 = local_34;
      uVar7 = (byte)local_2c;
    } while (param_9 != param_8);
  }
LAB_41d0d440:
  local_34 = uVar1;
  local_34 = CONCAT31(local_34._1_3_,uVar7);
  *param_1 = param_3;
  param_1[1] = local_34;
  return param_1;
}
