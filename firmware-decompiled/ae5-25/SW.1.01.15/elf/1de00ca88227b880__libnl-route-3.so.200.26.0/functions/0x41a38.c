// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 rtnl_neightbl_alloc、nlmsg_data、nlmsg_parse、nla_strlcpy、nla_get_u32，操作全局量 DAT_00071e6c、LAB_00041cec，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00041a38
// 地址：0x41a38
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

int FUN_00041a38(undefined4 param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_8c [4];
  int local_88;
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  undefined1 auStack_64 [4];
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;

  iVar1 = rtnl_neightbl_alloc();
  if (iVar1 == 0) {
    iVar3 = -5;
  }
  else {
    *(uint *)(iVar1 + 0x14) = (uint)*(ushort *)(param_3 + 4);
    pbVar2 = (byte *)nlmsg_data(param_3);
    iVar3 = nlmsg_parse(param_3,1,auStack_8c,9,&DAT_00071e6c);
    if (-1 < iVar3) {
      *(uint *)(iVar1 + 0x48) = (uint)*pbVar2;
      if (local_88 == 0) {
        iVar3 = -0xe;
      }
      else {
        nla_strlcpy(iVar1 + 0x28,local_88,0x20);
        *(uint *)(iVar1 + 0x20) = *(uint *)(iVar1 + 0x20) | 4;
        *(undefined4 *)(iVar1 + 0x24) = *(undefined4 *)(iVar1 + 0x24);
        if (local_84 != 0) {
          uVar4 = nla_get_u32();
          *(uint *)(iVar1 + 0x20) = *(uint *)(iVar1 + 0x20) | 8;
          *(undefined4 *)(iVar1 + 0x24) = *(undefined4 *)(iVar1 + 0x24);
          *(undefined4 *)(iVar1 + 0x4c) = uVar4;
        }
        if (local_80 != 0) {
          uVar4 = nla_get_u32();
          *(uint *)(iVar1 + 0x20) = *(uint *)(iVar1 + 0x20) | 0x10;
          *(undefined4 *)(iVar1 + 0x24) = *(undefined4 *)(iVar1 + 0x24);
          *(undefined4 *)(iVar1 + 0x50) = uVar4;
        }
        if (local_7c != 0) {
          uVar4 = nla_get_u32();
          *(uint *)(iVar1 + 0x20) = *(uint *)(iVar1 + 0x20) | 0x20;
          *(undefined4 *)(iVar1 + 0x24) = *(undefined4 *)(iVar1 + 0x24);
          *(undefined4 *)(iVar1 + 0x54) = uVar4;
        }
        if (local_6c != 0) {
          uVar4 = nla_get_u32();
          *(undefined4 *)(iVar1 + 0x5c) = 0;
          *(uint *)(iVar1 + 0x20) = *(uint *)(iVar1 + 0x20) | 0x100;
          *(undefined4 *)(iVar1 + 0x24) = *(undefined4 *)(iVar1 + 0x24);
          *(undefined4 *)(iVar1 + 0x58) = uVar4;
        }
        if (local_78 != 0) {
          nla_memcpy(iVar1 + 0x60,local_78,0x20);
          *(uint *)(iVar1 + 0x20) = *(uint *)(iVar1 + 0x20) | 0x40;
          *(undefined4 *)(iVar1 + 0x24) = *(undefined4 *)(iVar1 + 0x24);
        }
        if (local_70 != 0) {
          nla_memcpy(iVar1 + 0xe0,local_70,0x58);
          *(uint *)(iVar1 + 0x20) = *(uint *)(iVar1 + 0x20) | 2;
          *(undefined4 *)(iVar1 + 0x24) = *(undefined4 *)(iVar1 + 0x24);
        }
        if (local_74 != 0) {
          iVar3 = nla_parse_nested(auStack_64,0x12,local_74,0);
          if (iVar3 < 0) goto LAB_00041cec;
          if (local_60 != 0) {
            uVar4 = nla_get_u32();
            *(uint *)(iVar1 + 0xdc) = *(uint *)(iVar1 + 0xdc) | 1;
            *(undefined4 *)(iVar1 + 0x80) = uVar4;
          }
          if (local_5c != 0) {
            uVar4 = nla_get_u32();
            *(uint *)(iVar1 + 0xdc) = *(uint *)(iVar1 + 0xdc) | 2;
            *(undefined4 *)(iVar1 + 0x84) = uVar4;
          }
          if (local_44 != 0) {
            uVar4 = nla_get_u32();
            *(uint *)(iVar1 + 0xdc) = *(uint *)(iVar1 + 0xdc) | 4;
            *(undefined4 *)(iVar1 + 0x88) = uVar4;
          }
          if (local_40 != 0) {
            uVar4 = nla_get_u32();
            *(uint *)(iVar1 + 0xdc) = *(uint *)(iVar1 + 0xdc) | 8;
            *(undefined4 *)(iVar1 + 0x8c) = uVar4;
          }
          if (local_3c != 0) {
            uVar4 = nla_get_u32();
            *(uint *)(iVar1 + 0xdc) = *(uint *)(iVar1 + 0xdc) | 0x10;
            *(undefined4 *)(iVar1 + 0x90) = uVar4;
          }
          if (local_38 != 0) {
            uVar4 = nla_get_u32();
            *(uint *)(iVar1 + 0xdc) = *(uint *)(iVar1 + 0xdc) | 0x20;
            *(undefined4 *)(iVar1 + 0x94) = uVar4;
          }
          if (local_2c != 0) {
            uVar4 = nla_get_u32();
            *(uint *)(iVar1 + 0xdc) = *(uint *)(iVar1 + 0xdc) | 0x40;
            *(undefined4 *)(iVar1 + 0xd8) = uVar4;
          }
          if (local_30 != 0) {
            uVar4 = nla_get_u32();
            *(undefined4 *)(iVar1 + 0xd4) = 0;
            *(uint *)(iVar1 + 0xdc) = *(uint *)(iVar1 + 0xdc) | 0x2000;
            *(undefined4 *)(iVar1 + 0xd0) = uVar4;
          }
          if (local_34 != 0) {
            uVar4 = nla_get_u32();
            *(undefined4 *)(iVar1 + 0xc4) = 0;
            *(uint *)(iVar1 + 0xdc) = *(uint *)(iVar1 + 0xdc) | 0x1000;
            *(undefined4 *)(iVar1 + 0xc0) = uVar4;
          }
          if (local_28 != 0) {
            uVar4 = nla_get_u32();
            *(undefined4 *)(iVar1 + 0xcc) = 0;
            *(uint *)(iVar1 + 0xdc) = *(uint *)(iVar1 + 0xdc) | 0x4000;
            *(undefined4 *)(iVar1 + 200) = uVar4;
          }
          if (local_58 != 0) {
            uVar4 = nla_get_u32();
            *(undefined4 *)(iVar1 + 0xa4) = 0;
            *(uint *)(iVar1 + 0xdc) = *(uint *)(iVar1 + 0xdc) | 0x80;
            *(undefined4 *)(iVar1 + 0xa0) = uVar4;
          }
          if (local_54 != 0) {
            uVar4 = nla_get_u32();
            *(undefined4 *)(iVar1 + 0x9c) = 0;
            *(uint *)(iVar1 + 0xdc) = *(uint *)(iVar1 + 0xdc) | 0x100;
            *(undefined4 *)(iVar1 + 0x98) = uVar4;
          }
          if (local_50 != 0) {
            uVar4 = nla_get_u32();
            *(undefined4 *)(iVar1 + 0xac) = 0;
            *(uint *)(iVar1 + 0xdc) = *(uint *)(iVar1 + 0xdc) | 0x200;
            *(undefined4 *)(iVar1 + 0xa8) = uVar4;
          }
          if (local_4c != 0) {
            uVar4 = nla_get_u32();
            *(undefined4 *)(iVar1 + 0xb4) = 0;
            *(uint *)(iVar1 + 0xdc) = *(uint *)(iVar1 + 0xdc) | 0x400;
            *(undefined4 *)(iVar1 + 0xb0) = uVar4;
          }
          if (local_48 != 0) {
            uVar4 = nla_get_u32();
            *(undefined4 *)(iVar1 + 0xbc) = 0;
            *(uint *)(iVar1 + 0xdc) = *(uint *)(iVar1 + 0xdc) | 0x800;
            *(undefined4 *)(iVar1 + 0xb8) = uVar4;
          }
          *(uint *)(iVar1 + 0x20) = *(uint *)(iVar1 + 0x20) | 0x80;
          *(undefined4 *)(iVar1 + 0x24) = *(undefined4 *)(iVar1 + 0x24);
        }
        iVar3 = (*(code *)*param_4)(iVar1,param_4);
      }
    }
  }
LAB_00041cec:
  rtnl_neightbl_put(iVar1);
  return iVar3;
}
