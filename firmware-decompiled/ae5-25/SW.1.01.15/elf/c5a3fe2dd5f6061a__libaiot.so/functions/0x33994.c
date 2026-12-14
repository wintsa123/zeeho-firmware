// 功能：实现 core_hmac_sha256：处理相关业务逻辑；调用 memcpy、core_sha256_init、core_sha256_starts、core_sha256_update、core_sha256_finish，根据条件分支处理，包含循环遍历。
// 名称：core_hmac_sha256
// 地址：0x33994
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void core_hmac_sha256(int param_1,undefined4 param_2,void *param_3,uint param_4,int param_5)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  byte local_10c [4];
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 local_fc;
  undefined4 uStack_f8;
  undefined4 local_f4;
  undefined4 uStack_f0;
  undefined4 local_ec;
  undefined4 uStack_e8;
  undefined4 local_e4;
  undefined4 uStack_e0;
  undefined4 local_dc;
  undefined4 uStack_d8;
  undefined4 local_d4;
  undefined4 uStack_d0;
  byte local_cc [4];
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 local_bc;
  undefined4 uStack_b8;
  undefined4 local_b4;
  undefined4 uStack_b0;
  undefined4 local_ac;
  undefined4 uStack_a8;
  undefined4 local_a4;
  undefined4 uStack_a0;
  undefined4 local_9c;
  undefined4 uStack_98;
  undefined4 local_94;
  undefined4 uStack_90;
  undefined1 auStack_8c [108];

  if ((((param_1 != 0) && (param_3 != (void *)0x0)) && (param_5 != 0)) && (param_4 < 0x41)) {
    uStack_108 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_104 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_100 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_10c[0] = 0;
    local_10c[1] = 0;
    local_10c[2] = 0;
    local_10c[3] = 0;
    local_cc[0] = 0;
    local_cc[1] = 0;
    local_cc[2] = 0;
    local_cc[3] = 0;
    local_fc = 0;
    local_f4 = 0;
    local_ec = 0;
    local_e4 = 0;
    local_dc = 0;
    local_d4 = 0;
    local_bc = 0;
    local_b4 = 0;
    local_ac = 0;
    local_a4 = 0;
    local_9c = 0;
    local_94 = 0;
    uStack_f8 = uStack_108;
    uStack_f0 = uStack_108;
    uStack_e8 = uStack_108;
    uStack_e0 = uStack_108;
    uStack_d8 = uStack_108;
    uStack_d0 = uStack_108;
    uStack_c8 = uStack_108;
    uStack_c4 = uStack_104;
    uStack_c0 = uStack_100;
    uStack_b8 = uStack_108;
    uStack_b0 = uStack_108;
    uStack_a8 = uStack_108;
    uStack_a0 = uStack_108;
    uStack_98 = uStack_108;
    uStack_90 = uStack_108;
    memcpy(local_10c,param_3,param_4);
    memcpy(local_cc,param_3,param_4);
    iVar3 = 0x40;
    pbVar1 = local_10c;
    pbVar2 = local_cc;
    do {
      iVar3 = iVar3 + -1;
      *pbVar1 = *pbVar1 ^ 0x36;
      *pbVar2 = *pbVar2 ^ 0x5c;
      pbVar1 = pbVar1 + 1;
      pbVar2 = pbVar2 + 1;
    } while (iVar3 != 0);
    core_sha256_init(auStack_8c);
    core_sha256_starts(auStack_8c);
    core_sha256_update(auStack_8c,local_10c,0x40);
    core_sha256_update(auStack_8c,param_1,param_2);
    core_sha256_finish(auStack_8c,param_5);
    core_sha256_init(auStack_8c);
    core_sha256_starts(auStack_8c);
    core_sha256_update(auStack_8c,local_cc,0x40);
    core_sha256_update(auStack_8c,param_5,0x20);
    core_sha256_finish(auStack_8c,param_5);
  }
  return;
}
