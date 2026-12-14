// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000ce124、DAT_000cc824，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0009ceb4
// 地址：0x9ceb4
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0009ceb4(byte *param_1,int param_2,uint *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int local_10;
  uint *local_c;

  local_10 = 0;
  if ((param_1 == (byte *)0x0) || (param_3 == (uint *)0x0)) {
    uVar1 = 0xffffffff;
  }
  else if ((param_2 == 0x80) || ((param_2 == 0xc0 || (param_2 == 0x100)))) {
    if (param_2 == 0x80) {
      param_3[0x3c] = 10;
    }
    else if (param_2 == 0xc0) {
      param_3[0x3c] = 0xc;
    }
    else {
      param_3[0x3c] = 0xe;
    }
    *param_3 = (uint)param_1[3] ^
               (uint)param_1[2] << 8 ^ (uint)*param_1 << 0x18 ^ (uint)param_1[1] << 0x10;
    param_3[1] = (uint)param_1[4] << 0x18 ^ (uint)param_1[5] << 0x10 ^ (uint)param_1[6] << 8 ^
                 (uint)param_1[7];
    param_3[2] = (uint)param_1[8] << 0x18 ^ (uint)param_1[9] << 0x10 ^ (uint)param_1[10] << 8 ^
                 (uint)param_1[0xb];
    param_3[3] = (uint)param_1[0xc] << 0x18 ^ (uint)param_1[0xd] << 0x10 ^ (uint)param_1[0xe] << 8 ^
                 (uint)param_1[0xf];
    local_c = param_3;
    if (param_2 == 0x80) {
      while( true ) {
        uVar2 = local_c[3];
        local_c[4] = *(uint *)(&DAT_000ce124 + local_10 * 4) ^
                     *local_c ^ *(uint *)(&DAT_000cc824 + (uVar2 >> 0x10 & 0xff) * 4) & 0xff000000 ^
                     *(uint *)(&DAT_000ccc24 + (uVar2 >> 8 & 0xff) * 4) & 0xff0000 ^
                     *(uint *)(&DAT_000cc024 + (uVar2 & 0xff) * 4) & 0xff00 ^
                     *(uint *)(&DAT_000cc424 + (uVar2 >> 0x18) * 4) & 0xff;
        local_c[5] = local_c[4] ^ local_c[1];
        local_c[6] = local_c[5] ^ local_c[2];
        local_c[7] = local_c[6] ^ local_c[3];
        local_10 = local_10 + 1;
        if (local_10 == 10) break;
        local_c = local_c + 4;
      }
      uVar1 = 0;
    }
    else {
      param_3[4] = (uint)param_1[0x10] << 0x18 ^ (uint)param_1[0x11] << 0x10 ^
                   (uint)param_1[0x12] << 8 ^ (uint)param_1[0x13];
      param_3[5] = (uint)param_1[0x14] << 0x18 ^ (uint)param_1[0x15] << 0x10 ^
                   (uint)param_1[0x16] << 8 ^ (uint)param_1[0x17];
      if (param_2 == 0xc0) {
        while( true ) {
          uVar2 = local_c[5];
          local_c[6] = *(uint *)(&DAT_000ce124 + local_10 * 4) ^
                       *local_c ^ *(uint *)(&DAT_000cc824 + (uVar2 >> 0x10 & 0xff) * 4) & 0xff000000
                       ^ *(uint *)(&DAT_000ccc24 + (uVar2 >> 8 & 0xff) * 4) & 0xff0000 ^
                       *(uint *)(&DAT_000cc024 + (uVar2 & 0xff) * 4) & 0xff00 ^
                       *(uint *)(&DAT_000cc424 + (uVar2 >> 0x18) * 4) & 0xff;
          local_c[7] = local_c[6] ^ local_c[1];
          local_c[8] = local_c[7] ^ local_c[2];
          local_c[9] = local_c[8] ^ local_c[3];
          local_10 = local_10 + 1;
          if (local_10 == 8) break;
          local_c[10] = local_c[9] ^ local_c[4];
          local_c[0xb] = local_c[10] ^ local_c[5];
          local_c = local_c + 6;
        }
        uVar1 = 0;
      }
      else {
        param_3[6] = (uint)param_1[0x18] << 0x18 ^ (uint)param_1[0x19] << 0x10 ^
                     (uint)param_1[0x1a] << 8 ^ (uint)param_1[0x1b];
        param_3[7] = (uint)param_1[0x1c] << 0x18 ^ (uint)param_1[0x1d] << 0x10 ^
                     (uint)param_1[0x1e] << 8 ^ (uint)param_1[0x1f];
        if (param_2 == 0x100) {
          while( true ) {
            uVar2 = local_c[7];
            local_c[8] = *(uint *)(&DAT_000ce124 + local_10 * 4) ^
                         *local_c ^
                         *(uint *)(&DAT_000cc824 + (uVar2 >> 0x10 & 0xff) * 4) & 0xff000000 ^
                         *(uint *)(&DAT_000ccc24 + (uVar2 >> 8 & 0xff) * 4) & 0xff0000 ^
                         *(uint *)(&DAT_000cc024 + (uVar2 & 0xff) * 4) & 0xff00 ^
                         *(uint *)(&DAT_000cc424 + (uVar2 >> 0x18) * 4) & 0xff;
            local_c[9] = local_c[8] ^ local_c[1];
            local_c[10] = local_c[9] ^ local_c[2];
            local_c[0xb] = local_c[10] ^ local_c[3];
            local_10 = local_10 + 1;
            if (local_10 == 7) break;
            uVar2 = local_c[0xb];
            local_c[0xc] = *(uint *)(&DAT_000cc424 + (uVar2 & 0xff) * 4) & 0xff ^
                           local_c[4] ^ *(uint *)(&DAT_000cc824 + (uVar2 >> 0x18) * 4) & 0xff000000
                           ^ *(uint *)(&DAT_000ccc24 + (uVar2 >> 0x10 & 0xff) * 4) & 0xff0000 ^
                           *(uint *)(&DAT_000cc024 + (uVar2 >> 8 & 0xff) * 4) & 0xff00;
            local_c[0xd] = local_c[0xc] ^ local_c[5];
            local_c[0xe] = local_c[0xd] ^ local_c[6];
            local_c[0xf] = local_c[0xe] ^ local_c[7];
            local_c = local_c + 8;
          }
          uVar1 = 0;
        }
        else {
          uVar1 = 0;
        }
      }
    }
  }
  else {
    uVar1 = 0xfffffffe;
  }
  return uVar1;
}
