// 功能：内部函数：作为内部辅助例程执行数据处理；调用 adler32、crc32、FUN_42057d90、FUN_42056d84，使用字符串 "out-of-date sRGB profile with no signature"，并访问全局量 DAT_4206bbb4，根据条件分支处理。
// 名称：FUN_42056e94
// 地址：0x42056e94
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_42056e94(int param_1,undefined4 param_2,byte *param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;

  if ((*(uint *)(param_1 + 0x354) & 0x3f) >> 4 != 3) {
    iVar6 = 0;
    iVar2 = 0x29f83dde;
    iVar5 = 0;
    uVar3 = 0x10000;
    puVar4 = &DAT_4206bbb4;
    while( true ) {
      if (((((uint)param_3[0x55] * 0x10000 + (uint)param_3[0x54] * 0x1000000 + (uint)param_3[0x57] +
             (uint)param_3[0x56] * 0x100 == iVar2) &&
           ((uint)param_3[0x59] * 0x10000 + (uint)param_3[0x58] * 0x1000000 + (uint)param_3[0x5b] +
            (uint)param_3[0x5a] * 0x100 == puVar4[4])) &&
          ((uint)param_3[0x5d] * 0x10000 + (uint)param_3[0x5c] * 0x1000000 + (uint)param_3[0x5f] +
           (uint)param_3[0x5e] * 0x100 == puVar4[5])) &&
         ((uint)param_3[0x61] * 0x10000 + (uint)param_3[0x60] * 0x1000000 + (uint)param_3[99] +
          (uint)param_3[0x62] * 0x100 == puVar4[6])) {
        if (iVar6 == 0) {
          iVar6 = (uint)param_3[1] * 0x10000 + (uint)*param_3 * 0x1000000 + (uint)param_3[3] +
                  (uint)param_3[2] * 0x100;
          uVar3 = (uint)param_3[0x41] * 0x10000 + (uint)param_3[0x40] * 0x1000000 +
                  (uint)param_3[0x43] + (uint)param_3[0x42] * 0x100;
        }
        if ((puVar4[2] == iVar6) && (*(ushort *)((int)puVar4 + 0x1e) == uVar3)) {
          iVar2 = param_4;
          if (param_4 == 0) {
            uVar1 = adler32(0,0,0);
            iVar2 = adler32(uVar1,param_3,iVar6);
          }
          if ((&DAT_4206bbb4)[iVar5 * 8] == iVar2) {
            uVar1 = crc32(0,0);
            iVar2 = crc32(uVar1,param_3,iVar6);
            if (iVar2 == (&DAT_4206bbb8)[iVar5 * 8]) {
              if ((&DAT_4206bbd1)[iVar5 * 0x20] == '\0') {
                if ((&DAT_4206bbd0)[iVar5 * 0x20] == '\0') {
                  FUN_42057d90(param_1,"out-of-date sRGB profile with no signature");
                }
              }
              else {
                FUN_42057d90(param_1,"known incorrect sRGB profile",2);
              }
              FUN_42056d84(param_1,param_2,
                           (uint)param_3[0x41] * 0x10000 + (uint)param_3[0x40] * 0x1000000 +
                           (uint)param_3[0x43] + (uint)param_3[0x42] * 0x100,param_4);
              return;
            }
          }
          FUN_42057d90(param_1,"Not recognizing known sRGB profile that has been edited",0,param_4);
          return;
        }
      }
      iVar5 = iVar5 + 1;
      if (iVar5 == 7) break;
      iVar2 = puVar4[0xb];
      puVar4 = puVar4 + 8;
    }
  }
  return;
}
