// 功能：实现 i2d_SSL_SESSION：处理相关业务逻辑；调用 memset、strlen、ASN1_item_i2d，操作全局量 DAT_0006d960，根据条件分支处理，返回处理结果。
// 名称：i2d_SSL_SESSION
// 地址：0x2d69c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int i2d_SSL_SESSION(SSL_SESSION *in,uchar **pp)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  undefined1 local_15d;
  ushort local_15c [2];
  undefined4 local_158 [2];
  ushort *local_150;
  undefined4 local_14c;
  uint local_148 [2];
  uchar *local_140;
  undefined4 local_13c;
  undefined4 local_138 [2];
  uint *local_130;
  undefined4 uStack_12c;
  undefined4 local_128 [2];
  uchar *local_120;
  undefined4 uStack_11c;
  undefined4 local_118 [2];
  undefined1 *local_110;
  undefined4 local_10c;
  size_t local_108 [2];
  char *local_100;
  undefined4 local_fc;
  undefined4 local_f8 [2];
  int local_f0;
  undefined4 uStack_ec;
  size_t local_e8 [2];
  char *local_e0;
  undefined4 local_dc;
  size_t local_d8 [2];
  char *local_d0;
  undefined4 local_cc;
  size_t local_c8 [2];
  char *local_c0;
  undefined4 local_bc;
  undefined4 local_b8 [2];
  int local_b0;
  undefined4 uStack_ac;
  undefined4 local_a8 [2];
  int local_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  int iStack_94;
  undefined4 *local_90;
  undefined4 *local_8c;
  uint *local_88;
  undefined4 *local_84;
  int local_78;
  int iStack_74;
  int local_70;
  int iStack_6c;
  undefined4 local_68;
  undefined4 *local_64;
  undefined4 local_60;
  size_t *local_5c;
  int local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 *local_4c;
  size_t *local_48;
  size_t *local_44;
  size_t *local_40;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 *local_2c;
  uint local_28;
  undefined4 *local_24;

  iVar2 = 0;
  if (in != (SSL_SESSION *)0x0) {
    iVar2 = *(int *)(in->krb5_client_princ + 0x6c);
    if (iVar2 == 0) {
      uVar1 = *(uint *)(in->krb5_client_princ + 0x70);
      if (uVar1 == 0) {
        return 0;
      }
      memset(&local_8c,0,0x6c);
      iStack_94 = in->ssl_version;
    }
    else {
      memset(&local_90,0,0x70);
      iStack_94 = in->ssl_version;
      uVar1 = *(uint *)(iVar2 + 0xc);
    }
    local_98 = 1;
    local_150 = local_15c;
    local_15c[0] = (ushort)((uVar1 & 0xff) << 8) | (ushort)(uVar1 >> 8) & 0xff;
    local_90 = local_158;
    local_158[0] = 2;
    local_14c = 0;
    if (*(int *)(in->krb5_client_princ + 0x68) != 0) {
      local_110 = &local_15d;
      local_10c = 0;
      local_8c = local_118;
      local_15d = (undefined1)*(int *)(in->krb5_client_princ + 0x68);
      local_118[0] = 1;
    }
    local_78 = *(int *)(in->krb5_client_princ + 100);
    local_148[0] = in->key_arg_length;
    local_84 = local_138;
    local_138[0] = *(undefined4 *)(in->sid_ctx + 0x1c);
    iStack_74 = local_78 >> 0x1f;
    local_88 = local_148;
    local_70 = *(int *)(in->krb5_client_princ + 0x60);
    local_130 = &in->krb5_client_princ_len;
    local_60 = *(undefined4 *)(in->krb5_client_princ + 0x58);
    local_128[0] = *(undefined4 *)(in->krb5_client_princ + 0x1c);
    uStack_12c = 0;
    local_120 = in->krb5_client_princ + 0x20;
    pcVar3 = *(char **)(in->krb5_client_princ + 0x84);
    uStack_11c = 0;
    local_68 = *(undefined4 *)(in->krb5_client_princ + 0x4c);
    iStack_6c = local_70 >> 0x1f;
    local_13c = 0;
    local_140 = in->session_id;
    local_64 = local_128;
    if (pcVar3 == (char *)0x0) {
      local_5c = (size_t *)0x0;
    }
    else {
      local_108[0] = strlen(pcVar3);
      local_5c = local_108;
      local_fc = 0;
      local_100 = pcVar3;
    }
    if (*(int *)(in->krb5_client_princ + 0x98) != 0) {
      local_f8[0] = *(undefined4 *)(in->krb5_client_princ + 0x9c);
      uStack_ec = 0;
      local_4c = local_f8;
      local_f0 = *(int *)(in->krb5_client_princ + 0x98);
    }
    if (*(int *)(in->krb5_client_princ + 0xa0) != 0) {
      local_54 = 0;
      local_58 = *(int *)(in->krb5_client_princ + 0xa0);
    }
    local_50 = *(undefined4 *)(in->krb5_client_princ + 0xa4);
    pcVar3 = *(char **)(in->krb5_client_princ + 0x40);
    if (pcVar3 == (char *)0x0) {
      local_48 = (size_t *)0x0;
    }
    else {
      local_c8[0] = strlen(pcVar3);
      local_bc = 0;
      local_48 = local_c8;
      local_c0 = pcVar3;
    }
    pcVar3 = *(char **)(in->krb5_client_princ + 0x44);
    if (pcVar3 == (char *)0x0) {
      local_44 = (size_t *)0x0;
    }
    else {
      local_d8[0] = strlen(pcVar3);
      local_cc = 0;
      local_44 = local_d8;
      local_d0 = pcVar3;
    }
    pcVar3 = *(char **)(in->krb5_client_princ + 0xbc);
    if (pcVar3 == (char *)0x0) {
      local_40 = (size_t *)0x0;
    }
    else {
      local_e8[0] = strlen(pcVar3);
      local_dc = 0;
      local_40 = local_e8;
      local_e0 = pcVar3;
    }
    local_38 = *(undefined4 *)(in->krb5_client_princ + 200);
    uStack_30 = *(undefined4 *)(in->krb5_client_princ + 0xac);
    local_34 = 0;
    local_2c = (undefined4 *)0x0;
    if (*(int *)(in->krb5_client_princ + 0xb0) != 0) {
      local_b8[0] = *(undefined4 *)(in->krb5_client_princ + 0xb4);
      uStack_ac = 0;
      local_2c = local_b8;
      local_b0 = *(int *)(in->krb5_client_princ + 0xb0);
    }
    local_28 = (uint)in->krb5_client_princ[0xb8];
    local_24 = (undefined4 *)0x0;
    if (*(int *)(in->krb5_client_princ + 0xc0) != 0) {
      local_a8[0] = *(undefined4 *)(in->krb5_client_princ + 0xc4);
      uStack_9c = 0;
      local_24 = local_a8;
      local_a0 = *(int *)(in->krb5_client_princ + 0xc0);
    }
    iVar2 = ASN1_item_i2d((ASN1_VALUE *)&local_98,pp,(ASN1_ITEM *)&DAT_0006d960);
  }
  return iVar2;
}
