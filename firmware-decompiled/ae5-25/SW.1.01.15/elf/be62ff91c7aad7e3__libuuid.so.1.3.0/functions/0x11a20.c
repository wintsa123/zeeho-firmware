// 功能：实现 uuid_generate_sha1：处理相关业务逻辑；调用 FUN_00013914、FUN_00013950、FUN_000139e0、FUN_00011c18、FUN_00011ab4。
// 名称：uuid_generate_sha1
// 地址：0x11a20
// 组件：libuuid.so.1.3.0
// 反编译器：Ghidra 12.2

void uuid_generate_sha1(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined1 auStack_98 [6];
  ushort local_92;
  ushort local_90;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined1 auStack_74 [92];

  FUN_00013914(auStack_74);
  FUN_00013950(auStack_74,param_2,0x10);
  FUN_00013950(auStack_74,param_3,param_4);
  FUN_000139e0(&local_88,auStack_74);
  local_a8 = local_88;
  uStack_a4 = uStack_84;
  uStack_a0 = uStack_80;
  uStack_9c = uStack_7c;
  FUN_00011c18(&local_a8,auStack_98);
  local_92 = local_92 & 0xfff | 0x5000;
  local_90 = ~((ushort)~(ushort)(((local_90 & 0x3fff) << 0x11) >> 0x10) >> 1);
  FUN_00011ab4(auStack_98,param_1);
  return;
}
