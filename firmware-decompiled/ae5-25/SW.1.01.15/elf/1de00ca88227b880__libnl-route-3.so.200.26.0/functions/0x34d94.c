// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 __errno_location、fprintf、nla_parse_nested、FUN_00034d60、nla_get_u32，使用字符串 "DBG<3>%20s:%-4u %s: Parsing IPGRE link info "，并访问全局量 DAT_00071648，根据条件分支处理。
// 名称：FUN_00034d94
// 地址：0x34d94
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

int FUN_00034d94(int param_1,undefined4 param_2)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined1 *puVar6;
  undefined1 auStack_7c [4];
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

  if (2 < nl_debug) {
    piVar5 = __errno_location();
    iVar3 = *piVar5;
    fprintf(stderr,"DBG<3>%20s:%-4u %s: Parsing IPGRE link info\n","lib/route/link/ipgre.c",0x62,
            "ipgre_parse");
    *piVar5 = iVar3;
  }
  iVar3 = nla_parse_nested(auStack_7c,0x18,param_2,&DAT_00071648);
  if ((-1 < iVar3) && (iVar3 = FUN_00034d60(param_1), -1 < iVar3)) {
    puVar6 = *(undefined1 **)(param_1 + 0x37c);
    if (local_78 != 0) {
      uVar4 = nla_get_u32();
      *(uint *)(puVar6 + 0x1c) = *(uint *)(puVar6 + 0x1c) | 1;
      *(undefined4 *)(puVar6 + 0x10) = uVar4;
    }
    if (local_74 != 0) {
      uVar2 = nla_get_u16();
      *(uint *)(puVar6 + 0x1c) = *(uint *)(puVar6 + 0x1c) | 2;
      *(undefined2 *)(puVar6 + 4) = uVar2;
    }
    if (local_70 != 0) {
      uVar2 = nla_get_u16();
      *(uint *)(puVar6 + 0x1c) = *(uint *)(puVar6 + 0x1c) | 4;
      *(undefined2 *)(puVar6 + 6) = uVar2;
    }
    if (local_6c != 0) {
      uVar4 = nla_get_u32();
      *(uint *)(puVar6 + 0x1c) = *(uint *)(puVar6 + 0x1c) | 8;
      *(undefined4 *)(puVar6 + 8) = uVar4;
    }
    if (local_68 != 0) {
      uVar4 = nla_get_u32();
      *(uint *)(puVar6 + 0x1c) = *(uint *)(puVar6 + 0x1c) | 0x10;
      *(undefined4 *)(puVar6 + 0xc) = uVar4;
    }
    if (local_64 != 0) {
      uVar4 = nla_get_u32();
      *(uint *)(puVar6 + 0x1c) = *(uint *)(puVar6 + 0x1c) | 0x20;
      *(undefined4 *)(puVar6 + 0x14) = uVar4;
    }
    if (local_60 != 0) {
      uVar4 = nla_get_u32();
      *(uint *)(puVar6 + 0x1c) = *(uint *)(puVar6 + 0x1c) | 0x40;
      *(undefined4 *)(puVar6 + 0x18) = uVar4;
    }
    if (local_5c != 0) {
      uVar1 = nla_get_u8();
      *(uint *)(puVar6 + 0x1c) = *(uint *)(puVar6 + 0x1c) | 0x80;
      *puVar6 = uVar1;
    }
    if (local_58 != 0) {
      uVar1 = nla_get_u8();
      *(uint *)(puVar6 + 0x1c) = *(uint *)(puVar6 + 0x1c) | 0x100;
      puVar6[1] = uVar1;
    }
    iVar3 = 0;
    if (local_54 != 0) {
      uVar1 = nla_get_u8();
      *(uint *)(puVar6 + 0x1c) = *(uint *)(puVar6 + 0x1c) | 0x200;
      iVar3 = 0;
      puVar6[2] = uVar1;
    }
  }
  return iVar3;
}
