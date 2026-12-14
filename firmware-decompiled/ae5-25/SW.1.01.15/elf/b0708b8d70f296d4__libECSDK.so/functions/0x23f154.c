// 功能：实现 _M_extract_num：查询、读取或获取所需数据；调用 use_facet<std::ctype<char>>，操作全局量 LAB_0023f260、LAB_0023f1b4，根据条件分支处理，包含循环遍历。
// 名称：_M_extract_num
// 地址：0x23f154
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::time_get<char, std::istreambuf_iterator<char, std::char_traits<char> >
   >::_M_extract_num(std::istreambuf_iterator<char, std::char_traits<char> >,
   std::istreambuf_iterator<char, std::char_traits<char> >, int&, int, int, unsigned int,
   std::ios_base&, std::_Ios_Iostate&) const */

undefined4 *
std::time_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::_M_extract_num
          (undefined4 *param_1,undefined4 param_2,int *param_3,uint param_4,int *param_5,
          uint param_6,int *param_7,int param_8,int param_9,uint param_10,int param_11,
          uint *param_12)

{
  ctype *pcVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint local_40;

  local_40 = param_6;
  pcVar1 = use_facet<std::ctype<char>>((locale *)(param_11 + 0x6c));
  if (param_10 == 2) {
    uVar6 = 10;
  }
  else if (param_10 == 4) {
    uVar6 = 1000;
  }
  else {
    uVar6 = 1;
  }
  iVar5 = 0;
  uVar8 = 0;
  do {
    if (param_3 != (int *)0x0) {
      if (param_4 == 0xffffffff) {
        if ((byte *)param_3[2] < (byte *)param_3[3]) {
          param_4 = (uint)*(byte *)param_3[2];
        }
        else {
          uVar2 = (**(code **)(*param_3 + 0x24))(param_3);
          if (uVar2 == 0xffffffff) goto LAB_0023f260;
          param_4 = uVar2;
        }
      }
      iVar7 = 0;
      if (param_5 != (int *)0x0) goto LAB_0023f1b4;
      if (param_10 <= uVar8) goto LAB_0023f268;
      goto LAB_0023f1d0;
    }
LAB_0023f260:
    if (param_5 == (int *)0x0) {
      param_3 = (int *)0x0;
LAB_0023f268:
      if (uVar8 == param_10) goto LAB_0023f2a0;
LAB_0023f26e:
      if (param_10 == 4 && uVar8 == 2) {
        iVar5 = iVar5 + -100;
LAB_0023f2a0:
        *param_7 = iVar5;
      }
      else {
        *param_12 = *param_12 | 4;
      }
      *param_1 = param_3;
      param_1[1] = param_4;
      return param_1;
    }
    param_3 = (int *)0x0;
    iVar7 = 1;
LAB_0023f1b4:
    if (local_40 == 0xffffffff) {
      if ((byte *)param_5[2] < (byte *)param_5[3]) {
        local_40 = (uint)*(byte *)param_5[2];
        goto LAB_0023f1ba;
      }
      local_40 = (**(code **)(*param_5 + 0x24))(param_5);
      if (local_40 != 0xffffffff) goto LAB_0023f1ba;
      iVar3 = 1;
      param_5 = (int *)0x0;
    }
    else {
LAB_0023f1ba:
      iVar3 = 0;
    }
    if ((iVar3 == iVar7) || (param_10 <= uVar8)) goto LAB_0023f268;
    if (param_3 == (int *)0x0) {
      uVar2 = 0xff;
    }
    else {
      if (param_4 == 0xffffffff) {
        if ((byte *)param_3[2] < (byte *)param_3[3]) {
          param_4 = (uint)*(byte *)param_3[2];
        }
        else {
          param_4 = (**(code **)(*param_3 + 0x24))(param_3);
          if (param_4 == 0xffffffff) {
            uVar2 = 0xff;
            param_3 = (int *)0x0;
            goto LAB_0023f1d4;
          }
        }
      }
LAB_0023f1d0:
      uVar2 = param_4 & 0xff;
    }
LAB_0023f1d4:
    uVar4 = (uint)(byte)pcVar1[uVar2 + 0x11d];
    if (uVar4 == 0) {
      uVar4 = uVar2;
      if (*(code **)(*(int *)pcVar1 + 0x20) != ctype<char>::do_narrow) {
        uVar4 = (**(code **)(*(int *)pcVar1 + 0x20))(pcVar1,uVar2,0x2a);
      }
      if (uVar4 == 0x2a) goto LAB_0023f26e;
      pcVar1[uVar2 + 0x11d] = SUB41(uVar4,0);
    }
    if (9 < (uVar4 - 0x30 & 0xff)) goto LAB_0023f26e;
    iVar5 = (uVar4 - 0x30) + iVar5 * 10;
    if ((param_9 < (int)(iVar5 * uVar6)) || ((int)(iVar5 * uVar6 + uVar6) <= param_8))
    goto LAB_0023f26e;
    uVar6 = uVar6 / 10;
    if (param_3 != (int *)0x0) {
      if ((uint)param_3[2] < (uint)param_3[3]) {
        param_3[2] = param_3[2] + 1;
      }
      else {
        (**(code **)(*param_3 + 0x28))(param_3);
      }
      param_4 = 0xffffffff;
    }
    uVar8 = uVar8 + 1;
  } while( true );
}
