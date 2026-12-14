// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_000aadfa、FUN_000aad68、FUN_00027648、FUN_0002977c、FUN_00027484，使用字符串 "bio_asn1.c"，并访问全局量 LAB_000aad46，按多分支选择处理路径。
// 名称：FUN_000aab72
// 地址：0xaab72
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_000aab72(int param_1,int param_2,int param_3)

{
  int iVar1;
  int local_2c;
  int local_28;
  undefined4 local_1c;
  undefined4 *local_18;
  int local_14;
  int local_10;
  int local_c;

  if ((((param_2 == 0) || (param_3 < 0)) || (*(int *)(param_1 + 0x24) == 0)) ||
     (local_18 = *(undefined4 **)(param_1 + 0x20), local_18 == (undefined4 *)0x0)) {
    return 0;
  }
  local_10 = 0;
  local_14 = -1;
  local_2c = param_3;
  local_28 = param_2;
  do {
    switch(*local_18) {
    case 0:
      iVar1 = FUN_000aadfa(param_1,local_18,local_18[8],1,2);
      if (iVar1 == 0) {
        return 0;
      }
      break;
    case 1:
      local_14 = FUN_000aad68(param_1,local_18,local_18[9],2);
      if (local_14 < 1) goto LAB_000aad46;
      break;
    case 2:
      iVar1 = FUN_00027648(0,local_2c,local_18[7]);
      local_18[4] = iVar1 - local_2c;
      if ((int)local_18[2] < (int)local_18[4]) {
        FUN_0002977c("bio_asn1.c",0xed,"ctx->buflen <= ctx->bufsize");
      }
      local_1c = local_18[1];
      FUN_00027484(&local_1c,0,local_2c,local_18[7],local_18[6]);
      local_18[5] = local_2c;
      *local_18 = 3;
      break;
    case 3:
      local_14 = FUN_0003dbde(*(undefined4 *)(param_1 + 0x24),local_18[1] + local_18[3],local_18[4])
      ;
      if (local_14 < 1) goto LAB_000aad46;
      local_18[4] = local_18[4] - local_14;
      if (local_18[4] == 0) {
        local_18[3] = 0;
        *local_18 = 4;
      }
      else {
        local_18[3] = local_18[3] + local_14;
      }
      break;
    case 4:
      if ((int)local_18[5] < local_2c) {
        local_c = local_18[5];
      }
      else {
        local_c = local_2c;
      }
      local_14 = FUN_0003dbde(*(undefined4 *)(param_1 + 0x24),local_28,local_c);
      if (0 < local_14) {
        local_10 = local_14 + local_10;
        local_18[5] = local_18[5] - local_14;
        local_28 = local_14 + local_28;
        local_2c = local_2c - local_14;
        if (local_18[5] == 0) {
          *local_18 = 2;
        }
        if (local_2c == 0) {
LAB_000aad46:
          FUN_0003da06(param_1,0xf);
          FUN_0003e33e(param_1);
          if (local_10 < 1) {
            return local_14;
          }
          return local_10;
        }
      }
      break;
    default:
      FUN_0003da06(param_1,0xf);
      return 0;
    }
  } while( true );
}
