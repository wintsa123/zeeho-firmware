// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 __errno_location、fprintf、nla_parse_nested、FUN_0003e578、nla_get_u32，使用字符串 "DBG<3>%20s:%-4u %s: Parsing VXLAN link info "，并访问全局量 DAT_00071c1c，根据条件分支处理。
// 名称：FUN_0003e5a8
// 地址：0x3e5a8
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

int FUN_0003e5a8(int param_1,undefined4 param_2)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined1 auStack_8c [4];
  int local_88;
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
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
  int local_24;
  int local_20;

  if (2 < nl_debug) {
    piVar5 = __errno_location();
    iVar3 = *piVar5;
    fprintf(stderr,"DBG<3>%20s:%-4u %s: Parsing VXLAN link info\n","lib/route/link/vxlan.c",0x94,
            "vxlan_parse");
    *piVar5 = iVar3;
  }
  iVar3 = nla_parse_nested(auStack_8c,0x1c,param_2,&DAT_00071c1c);
  if ((-1 < iVar3) && (iVar3 = FUN_0003e578(param_1), -1 < iVar3)) {
    puVar6 = *(undefined4 **)(param_1 + 0x37c);
    if (local_88 != 0) {
      uVar4 = nla_get_u32();
      puVar6[0x14] = puVar6[0x14] | 1;
      *puVar6 = uVar4;
    }
    if (local_4c != 0) {
      nla_memcpy(puVar6 + 2,local_4c,0x10);
      puVar6[0x14] = puVar6[0x14] | 0x4000;
    }
    if (local_84 != 0) {
      nla_memcpy(puVar6 + 1);
      puVar6[0x14] = puVar6[0x14] & 0xffffbfff | 2;
    }
    if (local_80 != 0) {
      uVar4 = nla_get_u32();
      puVar6[0x14] = puVar6[0x14] | 4;
      puVar6[6] = uVar4;
    }
    if (local_48 != 0) {
      nla_memcpy(puVar6 + 8,local_48,0x10);
      puVar6[0x14] = puVar6[0x14] | 0x8000;
    }
    if (local_7c != 0) {
      nla_memcpy(puVar6 + 7,local_7c,4);
      puVar6[0x14] = puVar6[0x14] & 0xffff7fff | 8;
    }
    if (local_78 != 0) {
      uVar1 = nla_get_u8();
      puVar6[0x14] = puVar6[0x14] | 0x10;
      *(undefined1 *)(puVar6 + 0xc) = uVar1;
    }
    if (local_74 != 0) {
      uVar1 = nla_get_u8();
      puVar6[0x14] = puVar6[0x14] | 0x20;
      *(undefined1 *)((int)puVar6 + 0x31) = uVar1;
    }
    if (local_70 != 0) {
      uVar1 = nla_get_u8();
      puVar6[0x14] = puVar6[0x14] | 0x40;
      *(undefined1 *)((int)puVar6 + 0x32) = uVar1;
    }
    if (local_6c != 0) {
      uVar4 = nla_get_u32();
      puVar6[0x14] = puVar6[0x14] | 0x80;
      puVar6[0xd] = uVar4;
    }
    if (local_68 != 0) {
      uVar4 = nla_get_u32();
      puVar6[0x14] = puVar6[0x14] | 0x100;
      puVar6[0xe] = uVar4;
    }
    if (local_64 != 0) {
      nla_memcpy(puVar6 + 0xf,local_64,4);
      puVar6[0x14] = puVar6[0x14] | 0x200;
    }
    if (local_60 != 0) {
      uVar1 = nla_get_u8();
      puVar6[0x14] = puVar6[0x14] | 0x400;
      *(undefined1 *)(puVar6 + 0x10) = uVar1;
    }
    if (local_5c != 0) {
      uVar1 = nla_get_u8();
      puVar6[0x14] = puVar6[0x14] | 0x800;
      *(undefined1 *)((int)puVar6 + 0x41) = uVar1;
    }
    if (local_58 != 0) {
      uVar1 = nla_get_u8();
      puVar6[0x14] = puVar6[0x14] | 0x1000;
      *(undefined1 *)((int)puVar6 + 0x42) = uVar1;
    }
    if (local_54 != 0) {
      uVar1 = nla_get_u8();
      puVar6[0x14] = puVar6[0x14] | 0x2000;
      *(undefined1 *)((int)puVar6 + 0x43) = uVar1;
    }
    if (local_50 != 0) {
      uVar2 = nla_get_u16();
      puVar6[0x14] = puVar6[0x14] | 0x10000;
      *(undefined2 *)(puVar6 + 0x11) = uVar2;
    }
    if (local_44 != 0) {
      uVar1 = nla_get_u8();
      puVar6[0x14] = puVar6[0x14] | 0x20000;
      *(undefined1 *)((int)puVar6 + 0x46) = uVar1;
    }
    if (local_40 != 0) {
      uVar1 = nla_get_u8();
      puVar6[0x14] = puVar6[0x14] | 0x40000;
      *(undefined1 *)((int)puVar6 + 0x47) = uVar1;
    }
    if (local_3c != 0) {
      uVar1 = nla_get_u8();
      puVar6[0x14] = puVar6[0x14] | 0x80000;
      *(undefined1 *)(puVar6 + 0x12) = uVar1;
    }
    if (local_38 != 0) {
      uVar1 = nla_get_u8();
      puVar6[0x14] = puVar6[0x14] | 0x100000;
      *(undefined1 *)((int)puVar6 + 0x49) = uVar1;
    }
    if (local_34 != 0) {
      uVar1 = nla_get_u8();
      puVar6[0x14] = puVar6[0x14] | 0x200000;
      *(undefined1 *)((int)puVar6 + 0x4a) = uVar1;
    }
    if (local_30 != 0) {
      *(byte *)((int)puVar6 + 0x33) = *(byte *)((int)puVar6 + 0x33) | 1;
    }
    if (local_2c != 0) {
      *(byte *)((int)puVar6 + 0x33) = *(byte *)((int)puVar6 + 0x33) | 4;
    }
    if (local_28 != 0) {
      uVar1 = nla_get_u8();
      puVar6[0x14] = puVar6[0x14] | 0x400000;
      *(undefined1 *)((int)puVar6 + 0x4b) = uVar1;
    }
    if (local_24 != 0) {
      uVar4 = nla_get_u32();
      puVar6[0x14] = puVar6[0x14] | 0x800000;
      puVar6[0x13] = uVar4;
    }
    iVar3 = 0;
    if (local_20 != 0) {
      iVar3 = 0;
      *(byte *)((int)puVar6 + 0x33) = *(byte *)((int)puVar6 + 0x33) | 2;
    }
  }
  return iVar3;
}
