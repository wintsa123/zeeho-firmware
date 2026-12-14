// 功能：内部函数：作为内部辅助例程执行数据处理；调用 nla_put、cfg80211_calculate_bitrate、warn_slowpath_null，使用字符串 "net/wireless/nl80211.c"，并访问全局量 LAB_0001d2a0，按多分支选择处理路径。
// 名称：FUN_0001d22c
// 地址：0x1d22c
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4 FUN_0001d22c(int param_1,byte *param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  short *psVar4;
  uint local_1c [2];

  psVar4 = *(short **)(param_1 + 0x9c);
  iVar1 = nla_put(param_1,param_3,0);
  if (psVar4 == (short *)0x0 || iVar1 < 0) {
    return 0;
  }
  uVar2 = cfg80211_calculate_bitrate(param_2);
  if (uVar2 < 0x10000) {
    if (uVar2 != 0) {
      local_1c[0] = uVar2;
      iVar1 = nla_put(param_1,5,4,local_1c);
      if (iVar1 != 0) {
        return 0;
      }
      local_1c[0] = CONCAT22(local_1c[0]._2_2_,(short)uVar2);
      iVar1 = nla_put(param_1,1,2,local_1c);
      goto joined_r0x0001d282;
    }
  }
  else {
    local_1c[0] = uVar2;
    iVar1 = nla_put(param_1,5,4,local_1c);
joined_r0x0001d282:
    if (iVar1 != 0) {
      return 0;
    }
  }
  switch(param_2[5]) {
  case 0:
    goto switchD_0001d268_caseD_0;
  case 1:
    uVar3 = 0xc;
    break;
  case 2:
    uVar3 = 0xb;
    break;
  case 3:
    uVar3 = 3;
    break;
  case 4:
    uVar3 = 8;
    break;
  case 5:
    uVar3 = 10;
    break;
  default:
    warn_slowpath_null("net/wireless/nl80211.c",0x1046);
switchD_0001d268_caseD_0:
    uVar2 = (uint)*param_2;
    if (-1 < (int)(uVar2 << 0x1f)) goto LAB_0001d2a0;
    goto LAB_0001d2c8;
  }
  iVar1 = nla_put(param_1,uVar3,0);
  if (iVar1 == 0) {
    uVar2 = (uint)*param_2;
    if ((int)(uVar2 << 0x1f) < 0) {
LAB_0001d2c8:
      local_1c[0] = CONCAT31(local_1c[0]._1_3_,param_2[1]);
      iVar1 = nla_put(param_1,2,1,local_1c);
    }
    else {
LAB_0001d2a0:
      if (-1 < (int)(uVar2 << 0x1e)) goto LAB_0001d2a4;
      local_1c[0]._0_1_ = param_2[1];
      iVar1 = nla_put(param_1,6,1,local_1c);
      if (iVar1 != 0) {
        return 0;
      }
      local_1c[0] = CONCAT31(local_1c[0]._1_3_,param_2[4]);
      iVar1 = nla_put(param_1,7,1,local_1c);
    }
    if ((iVar1 == 0) &&
       ((-1 < (int)((uint)*param_2 << 0x1d) || (iVar1 = nla_put(param_1,4,0,0), iVar1 == 0)))) {
LAB_0001d2a4:
      *psVar4 = (short)*(undefined4 *)(param_1 + 0x9c) - (short)psVar4;
      return 1;
    }
  }
  return 0;
}
