// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 nlmsg_data、printf、nlmsg_parse、nl_object_alloc、nla_get_s32，使用字符串 "unexpected netconf family: %d "，并访问全局量 DAT_00071fa4，根据条件分支处理。
// 名称：FUN_00042980
// 地址：0x42980
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

int FUN_00042980(undefined4 param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  byte *pbVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined *puVar5;
  uint param1;
  undefined1 auStack_44 [4];
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;

  pbVar1 = (byte *)nlmsg_data(param_3);
  param1 = (uint)*pbVar1;
  if (param1 == 10) {
    puVar5 = &DAT_00071fa4;
  }
  else {
    if (param1 != 0x1c) {
      if (param1 != 2) {
        printf("unexpected netconf family: %d\n",param1);
        return -1;
      }
      iVar4 = nlmsg_parse(param_3,1,auStack_44,8,&DAT_00071f6c);
      goto joined_r0x000429cc;
    }
    puVar5 = &DAT_00071fdc;
  }
  iVar4 = nlmsg_parse(param_3,1,auStack_44,8,puVar5);
joined_r0x000429cc:
  if (-1 < iVar4) {
    if (local_40 == 0) {
      iVar4 = -1;
    }
    else {
      iVar4 = nl_object_alloc(&DAT_000720c0);
      if (iVar4 != 0) {
        *(uint *)(iVar4 + 0x14) = (uint)*(ushort *)(param_3 + 4);
        *(uint *)(iVar4 + 0x28) = (uint)*pbVar1;
        uVar2 = nla_get_s32(local_40);
        *(undefined4 *)(iVar4 + 0x20) = 3;
        *(undefined4 *)(iVar4 + 0x24) = 0;
        *(undefined4 *)(iVar4 + 0x2c) = uVar2;
        if (local_38 != 0) {
          uVar2 = nla_get_s32(local_38);
          *(uint *)(iVar4 + 0x20) = *(uint *)(iVar4 + 0x20) | 4;
          *(undefined4 *)(iVar4 + 0x24) = *(undefined4 *)(iVar4 + 0x24);
          *(undefined4 *)(iVar4 + 0x30) = uVar2;
        }
        if (local_3c != 0) {
          uVar2 = nla_get_s32();
          *(uint *)(iVar4 + 0x20) = *(uint *)(iVar4 + 0x20) | 8;
          *(undefined4 *)(iVar4 + 0x24) = *(undefined4 *)(iVar4 + 0x24);
          *(undefined4 *)(iVar4 + 0x34) = uVar2;
        }
        if (local_34 != 0) {
          uVar2 = nla_get_s32();
          *(uint *)(iVar4 + 0x20) = *(uint *)(iVar4 + 0x20) | 0x10;
          *(undefined4 *)(iVar4 + 0x24) = *(undefined4 *)(iVar4 + 0x24);
          *(undefined4 *)(iVar4 + 0x38) = uVar2;
        }
        if (local_30 != 0) {
          uVar2 = nla_get_s32();
          *(uint *)(iVar4 + 0x20) = *(uint *)(iVar4 + 0x20) | 0x20;
          *(undefined4 *)(iVar4 + 0x24) = *(undefined4 *)(iVar4 + 0x24);
          *(undefined4 *)(iVar4 + 0x3c) = uVar2;
        }
        if (local_2c != 0) {
          uVar2 = nla_get_s32();
          *(uint *)(iVar4 + 0x20) = *(uint *)(iVar4 + 0x20) | 0x40;
          *(undefined4 *)(iVar4 + 0x24) = *(undefined4 *)(iVar4 + 0x24);
          *(undefined4 *)(iVar4 + 0x40) = uVar2;
        }
        if (local_28 != 0) {
          uVar2 = nla_get_s32();
          *(uint *)(iVar4 + 0x20) = *(uint *)(iVar4 + 0x20) | 0x80;
          *(undefined4 *)(iVar4 + 0x24) = *(undefined4 *)(iVar4 + 0x24);
          *(undefined4 *)(iVar4 + 0x44) = uVar2;
        }
        iVar3 = (*(code *)*param_4)(iVar4,param_4);
        rtnl_netconf_put(iVar4);
        return iVar3;
      }
      iVar4 = -5;
    }
  }
  return iVar4;
}
