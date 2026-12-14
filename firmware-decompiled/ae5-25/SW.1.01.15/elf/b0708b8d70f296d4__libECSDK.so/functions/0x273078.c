// 功能：实现 put：设置、写入或发送数据；调用 use_facet<std::ctype<wchar_t>>，操作全局量 LAB_00273152，根据条件分支处理，包含循环遍历。
// 名称：put
// 地址：0x273078
// 组件：libECSDK.so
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
  ctype *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined1 uVar7;
  uint uVar8;
  uint local_34;
  int *local_30;
  uint local_2c;

  local_2c = (uint)(byte)local_2c;
  local_34._0_1_ = (undefined1)param_4;
  uVar8 = param_4 & 0xff;
  pcVar1 = use_facet<std::ctype<wchar_t>>((locale *)(param_5 + 0x6c));
  uVar7 = (undefined1)local_34;
  local_34 = param_4;
  if (param_8 != param_9) {
    do {
      while( true ) {
        uVar7 = (undefined1)uVar8;
        piVar6 = param_8 + 1;
        iVar2 = (**(code **)(*(int *)pcVar1 + 0x30))(pcVar1,*param_8,0);
        if (iVar2 != 0x25) break;
        if (param_9 == piVar6) goto LAB_00273152;
        iVar2 = (**(code **)(*(int *)pcVar1 + 0x30))(pcVar1,param_8[1],0);
        if (iVar2 == 0x45 || iVar2 == 0x4f) {
          piVar6 = param_8 + 2;
          if (param_9 == piVar6) goto LAB_00273152;
          iVar3 = (**(code **)(*(int *)pcVar1 + 0x30))(pcVar1,param_8[2],0);
          iVar4 = iVar2;
          iVar2 = iVar3;
        }
        else {
          iVar4 = 0;
        }
        local_34 = CONCAT31(local_34._1_3_,uVar7);
        (**(code **)(*param_2 + 8))
                  (&local_30,param_2,param_3,local_34,param_5,param_6,param_7,iVar2,iVar4);
        uVar8 = local_2c & 0xff;
        local_34 = CONCAT31(local_34._1_3_,(byte)local_2c);
        param_3 = local_30;
        param_8 = piVar6 + 1;
        uVar7 = (byte)local_2c;
        if (param_9 == piVar6 + 1) goto LAB_00273152;
      }
      if (uVar8 == 0) {
        piVar5 = (int *)param_3[5];
        iVar2 = *param_8;
        if (piVar5 < (int *)param_3[6]) {
          *piVar5 = iVar2;
          param_3[5] = (int)(piVar5 + 1);
        }
        else {
          iVar2 = (**(code **)(*param_3 + 0x34))(param_3);
        }
        if (iVar2 == -1) {
          uVar8 = 1;
        }
      }
      uVar7 = (undefined1)uVar8;
      param_8 = piVar6;
    } while (param_9 != piVar6);
  }
LAB_00273152:
  local_34 = CONCAT31(local_34._1_3_,uVar7);
  *param_1 = param_3;
  param_1[1] = local_34;
  return param_1;
}
