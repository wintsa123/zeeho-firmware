// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 __errno_location、fprintf、nla_parse_nested、FUN_0003a058、nla_get_u32，使用字符串 "DBG<3>%20s:%-4u %s: Parsing SIT link info "，并访问全局量 DAT_00071a08，根据条件分支处理。
// 名称：FUN_0003a090
// 地址：0x3a090
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

int FUN_0003a090(int param_1,undefined4 param_2)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined1 *puVar6;
  undefined1 auStack_6c [4];
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;

  if (2 < nl_debug) {
    piVar5 = __errno_location();
    iVar3 = *piVar5;
    fprintf(stderr,"DBG<3>%20s:%-4u %s: Parsing SIT link info\n","lib/route/link/sit.c",0x68,
            "sit_parse");
    *piVar5 = iVar3;
  }
  iVar3 = nla_parse_nested(auStack_6c,0x14,param_2,&DAT_00071a08);
  if ((-1 < iVar3) && (iVar3 = FUN_0003a058(param_1), -1 < iVar3)) {
    puVar6 = *(undefined1 **)(param_1 + 0x37c);
    if (local_68 != 0) {
      uVar4 = nla_get_u32();
      *(uint *)(puVar6 + 0x2c) = *(uint *)(puVar6 + 0x2c) | 1;
      *(undefined4 *)(puVar6 + 8) = uVar4;
    }
    if (local_64 != 0) {
      uVar4 = nla_get_u32();
      *(uint *)(puVar6 + 0x2c) = *(uint *)(puVar6 + 0x2c) | 2;
      *(undefined4 *)(puVar6 + 0xc) = uVar4;
    }
    if (local_60 != 0) {
      uVar4 = nla_get_u32();
      *(uint *)(puVar6 + 0x2c) = *(uint *)(puVar6 + 0x2c) | 4;
      *(undefined4 *)(puVar6 + 0x10) = uVar4;
    }
    if (local_5c != 0) {
      uVar1 = nla_get_u8();
      *(uint *)(puVar6 + 0x2c) = *(uint *)(puVar6 + 0x2c) | 8;
      *puVar6 = uVar1;
    }
    if (local_58 != 0) {
      uVar1 = nla_get_u8();
      *(uint *)(puVar6 + 0x2c) = *(uint *)(puVar6 + 0x2c) | 0x10;
      puVar6[1] = uVar1;
    }
    if (local_44 != 0) {
      uVar1 = nla_get_u8();
      *(uint *)(puVar6 + 0x2c) = *(uint *)(puVar6 + 0x2c) | 0x20;
      puVar6[2] = uVar1;
    }
    if (local_4c != 0) {
      uVar2 = nla_get_u16();
      *(uint *)(puVar6 + 0x2c) = *(uint *)(puVar6 + 0x2c) | 0x40;
      *(undefined2 *)(puVar6 + 4) = uVar2;
    }
    if (local_48 != 0) {
      uVar1 = nla_get_u8();
      *(uint *)(puVar6 + 0x2c) = *(uint *)(puVar6 + 0x2c) | 0x80;
      puVar6[3] = uVar1;
    }
    if (local_40 != 0) {
      nla_memcpy(puVar6 + 0x14,local_40,0x10);
      *(uint *)(puVar6 + 0x2c) = *(uint *)(puVar6 + 0x2c) | 0x100;
    }
    if (local_3c != 0) {
      uVar4 = nla_get_u32();
      *(uint *)(puVar6 + 0x2c) = *(uint *)(puVar6 + 0x2c) | 0x200;
      *(undefined4 *)(puVar6 + 0x24) = uVar4;
    }
    if (local_38 != 0) {
      uVar2 = nla_get_u16();
      *(uint *)(puVar6 + 0x2c) = *(uint *)(puVar6 + 0x2c) | 0x400;
      *(undefined2 *)(puVar6 + 0x28) = uVar2;
    }
    iVar3 = 0;
    if (local_34 != 0) {
      uVar2 = nla_get_u16();
      *(uint *)(puVar6 + 0x2c) = *(uint *)(puVar6 + 0x2c) | 0x800;
      iVar3 = 0;
      *(undefined2 *)(puVar6 + 0x2a) = uVar2;
    }
  }
  return iVar3;
}
