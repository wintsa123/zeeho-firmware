// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000273b6、FUN_00020326，使用字符串 "asn1_lib.c"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002724c
// 地址：0x2724c
// 组件：adbd
// 反编译器：Ghidra 12.2

uint FUN_0002724c(int *param_1,int *param_2,uint *param_3,uint *param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  byte *pbVar3;
  uint local_28;
  byte *local_24;
  uint local_20;
  uint local_1c;
  int local_18;
  uint local_14;
  uint local_10;
  uint local_c;

  local_24 = (byte *)*param_1;
  local_18 = param_5;
  if (param_5 != 0) {
    local_c = *local_24 & 0x20;
    local_1c = *local_24 & 0xc0;
    local_20 = *local_24 & 0x1f;
    uVar1 = local_20;
    if (local_20 == 0x1f) {
      local_18 = param_5 + -1;
      if (local_18 == 0) {
        local_18 = 0;
        local_24 = local_24 + 1;
      }
      else {
        local_10 = 0;
        local_24 = local_24 + 1;
        do {
          if (-1 < (char)*local_24) {
            local_10 = *local_24 & 0x7f | local_10 << 7;
            uVar1 = local_10;
            goto joined_r0x0002731c;
          }
          pbVar3 = local_24 + 1;
          local_10 = *local_24 & 0x7f | local_10 << 7;
          local_18 = local_18 + -1;
          local_24 = pbVar3;
        } while ((local_18 != 0) && ((int)local_10 < 0x1000000));
      }
    }
    else {
joined_r0x0002731c:
      local_14 = uVar1;
      local_18 = local_18 + -1;
      local_24 = local_24 + 1;
      if (local_18 != 0) {
        *param_3 = local_14;
        *param_4 = local_1c;
        iVar2 = FUN_000273b6(&local_24,&local_28,param_2,local_18);
        if (iVar2 != 0) {
          if (param_5 - ((int)local_24 - *param_1) < *param_2) {
            FUN_00020326(0xd,0x72,0x9b,"asn1_lib.c",0x8e);
            local_c = local_c | 0x80;
          }
          *param_1 = (int)local_24;
          return local_c | local_28;
        }
      }
    }
  }
  FUN_00020326(0xd,0x72,0x7b,"asn1_lib.c",0x96);
  return 0x80;
}
