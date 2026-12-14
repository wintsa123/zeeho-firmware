// 功能：实现 put：设置、写入或发送数据；调用 use_facet<std::ctype<char>>，操作全局量 LAB_41cf25e4、LAB_41cf25e8，根据条件分支处理，包含循环遍历。
// 名称：put
// 地址：0x41cf2584
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* std::time_put<char, std::ostreambuf_iterator<char, std::char_traits<char> >
   >::put(std::ostreambuf_iterator<char, std::char_traits<char> >, std::ios_base&, char, tm const*,
   char const*, char const*) const */

undefined4 *
std::time_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>::put
          (undefined4 *param_1,int *param_2,int *param_3,uint param_4,int param_5,undefined1 param_6
          ,undefined4 param_7,byte *param_8,byte *param_9)

{
  ctype *pcVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined1 uVar5;
  uint uVar6;
  byte *pbVar7;
  uint local_34;
  int *local_30;
  uint local_2c;

  local_2c = (uint)(byte)local_2c;
  local_34._0_1_ = (undefined1)param_4;
  uVar6 = param_4 & 0xff;
  pcVar1 = use_facet<std::ctype<char>>((locale *)(param_5 + 0x6c));
  uVar4 = param_4;
  uVar5 = (undefined1)local_34;
  if (param_8 != param_9) {
    local_34 = param_4;
    do {
      uVar5 = (undefined1)uVar6;
      uVar3 = (uint)*param_8;
      uVar4 = (uint)(byte)pcVar1[uVar3 + 0x11d];
      if (uVar4 == 0) {
        uVar4 = uVar3;
        if (*(code **)(*(int *)pcVar1 + 0x20) != ctype<char>::do_narrow) {
          uVar4 = (**(code **)(*(int *)pcVar1 + 0x20))(pcVar1);
        }
        if (uVar4 != 0) {
          pcVar1[uVar3 + 0x11d] = SUB41(uVar4,0);
          goto LAB_41cf25e4;
        }
LAB_41cf25e8:
        if (uVar6 == 0) {
          if ((byte *)param_3[5] < (byte *)param_3[6]) {
            *(byte *)param_3[5] = *param_8;
            param_3[5] = param_3[5] + 1;
          }
          else {
            iVar2 = (**(code **)(*param_3 + 0x34))(param_3);
            if (iVar2 == -1) {
              uVar6 = 1;
            }
          }
        }
      }
      else {
LAB_41cf25e4:
        if (uVar4 != 0x25) goto LAB_41cf25e8;
        pbVar7 = param_8 + 1;
        uVar4 = local_34;
        if (param_9 == pbVar7) break;
        uVar3 = (uint)param_8[1];
        uVar6 = (uint)(byte)pcVar1[uVar3 + 0x11d];
        if (uVar6 == 0) {
          uVar6 = uVar3;
          if (*(code **)(*(int *)pcVar1 + 0x20) != ctype<char>::do_narrow) {
            uVar6 = (**(code **)(*(int *)pcVar1 + 0x20))(pcVar1,uVar3,0);
          }
          if (uVar6 != 0) {
            pcVar1[uVar3 + 0x11d] = SUB41(uVar6,0);
            goto LAB_41cf2658;
          }
          uVar4 = 0;
          param_8 = pbVar7;
        }
        else {
LAB_41cf2658:
          if (uVar6 == 0x45 || uVar6 == 0x4f) {
            pbVar7 = param_8 + 2;
            if (param_9 == pbVar7) break;
            uVar3 = (uint)param_8[2];
            uVar4 = uVar6;
            param_8 = pbVar7;
            if ((byte)pcVar1[uVar3 + 0x11d] == 0) {
              uVar6 = uVar3;
              if (*(code **)(*(int *)pcVar1 + 0x20) != ctype<char>::do_narrow) {
                uVar6 = (**(code **)(*(int *)pcVar1 + 0x20))(pcVar1,uVar3);
              }
              if (uVar6 != 0) {
                pcVar1[uVar3 + 0x11d] = SUB41(uVar6,0);
              }
            }
            else {
              uVar6 = (uint)(byte)pcVar1[uVar3 + 0x11d];
            }
          }
          else {
            uVar4 = 0;
            param_8 = pbVar7;
          }
        }
        local_34 = CONCAT31(local_34._1_3_,uVar5);
        (**(code **)(*param_2 + 8))
                  (&local_30,param_2,param_3,local_34,param_5,param_6,param_7,uVar6,uVar4);
        uVar6 = local_2c & 0xff;
        local_34 = (uint)local_34._1_3_ << 8;
        param_3 = local_30;
      }
      uVar5 = (undefined1)uVar6;
      param_8 = param_8 + 1;
      uVar4 = local_34;
    } while (param_9 != param_8);
  }
  local_34 = uVar4;
  local_34 = CONCAT31(local_34._1_3_,uVar5);
  *param_1 = param_3;
  param_1[1] = local_34;
  return param_1;
}
