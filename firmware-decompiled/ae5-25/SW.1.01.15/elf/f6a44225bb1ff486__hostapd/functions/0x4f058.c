// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0004f03c、FUN_000337a0、d、FUN_0004a0bc、nla_put_string，使用字符串 "nl80211: Create interface iftype %d (%s)"，并访问全局量 LAB_0004f0c0，根据条件分支处理。
// 名称：FUN_0004f058
// 地址：0x4f058
// 组件：hostapd
// 反编译器：Ghidra 12.2

uint FUN_0004f058(int *param_1,char *param_2,int param_3,int param_4,uint param_5,undefined4 param_6
                 ,undefined4 param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;

  FUN_0004f03c(param_3);
  FUN_000337a0(2,"nl80211: Create interface iftype %d (%s)");
  iVar1 = FUN_0004a0bc(param_1[199],0,7);
  if (((iVar1 != 0) && (iVar2 = nla_put_string(iVar1,4,param_2), iVar2 == 0)) &&
     (iVar2 = nla_put_u32(iVar1,5,param_3), iVar2 == 0)) {
    if (param_3 == 6) {
      iVar2 = nla_nest_start(iVar1,0x17);
      if ((iVar2 != 0) && (iVar3 = nla_put_flag(iVar1,5), iVar3 == 0)) {
        nla_nest_end(iVar1,iVar2);
LAB_0004f0c0:
        iVar2 = nla_put_flag(iVar1,0xcc);
        if ((iVar2 == 0) &&
           (((param_4 == 0 || (param_3 != 10)) || (iVar2 = nla_put(iVar1,6,6,param_4), iVar2 == 0)))
           ) {
          uVar4 = FUN_0004971e(param_1,iVar1,param_6,param_7,0,0);
          if (uVar4 == 0) {
            if (param_3 == 10) {
              return 0;
            }
            uVar4 = if_nametoindex(param_2);
            FUN_000337a0(2,"nl80211: New interface %s created: ifindex=%d",param_2,uVar4);
            if (0 < (int)uVar4) {
              if (((int)((uint)*(byte *)((int)param_1 + 0x23d) << 0x1c) < 0) || (param_3 - 4U < 3))
              {
                FUN_000491d8(param_1,uVar4,0xffffffff);
                if (param_4 == 0) {
                  return uVar4;
                }
                if (param_3 == 6) {
                  return uVar4;
                }
              }
              else if (param_4 == 0) {
                return uVar4;
              }
              iVar1 = FUN_00057d6c(*(undefined4 *)(*param_1 + 0x30),param_2,param_4);
              if (iVar1 == 0) {
                return uVar4;
              }
              FUN_0004ee14(param_1,uVar4);
            }
            return 0xffffffff;
          }
          iVar1 = 0;
          goto LAB_0004f102;
        }
      }
    }
    else if ((param_5 == 0) || (iVar2 = nla_put_u8(iVar1,0x53,param_5 & 0xff), iVar2 == 0))
    goto LAB_0004f0c0;
  }
  uVar4 = 0xffffff97;
LAB_0004f102:
  nlmsg_free(iVar1);
  pcVar5 = strerror(-uVar4);
  FUN_000337a0(5,"Failed to create interface %s: %d (%s)",param_2,uVar4,pcVar5);
  return uVar4;
}
