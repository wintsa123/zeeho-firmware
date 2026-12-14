// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009000c、FUN_000f3420、FUN_000f3430、FUN_000f3086、FUN_00090060，使用字符串 "crypto/ec/ecp_nistz256.c"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000f4710
// 地址：0xf4710
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_000f4710(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 local_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 local_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined1 auStack_148 [32];
  undefined1 auStack_128 [32];
  undefined1 auStack_108 [32];
  undefined1 auStack_e8 [32];
  undefined1 auStack_c8 [32];
  undefined1 auStack_a8 [32];
  undefined1 auStack_88 [32];
  undefined1 auStack_68 [32];
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  iVar1 = FUN_0009000c(auStack_148,*(undefined4 *)(param_1 + 8),8);
  if (iVar1 != 0) {
    iVar1 = FUN_0009000c(auStack_128,*(undefined4 *)(param_1 + 0xc),8);
    if (iVar1 != 0) {
      iVar1 = FUN_0009000c(auStack_108,*(undefined4 *)(param_1 + 0x10),8);
      if (iVar1 != 0) {
        FUN_000f3420(&local_48,auStack_108);
        FUN_000f3430(auStack_e8,&local_48,auStack_108);
        FUN_000f3420(&local_48,auStack_e8);
        FUN_000f3420(&local_48,&local_48);
        FUN_000f3430(auStack_c8,&local_48,auStack_e8);
        FUN_000f3420(&local_48,auStack_c8);
        iVar1 = 7;
        FUN_000f3420(&local_48,&local_48);
        FUN_000f3420(&local_48,&local_48);
        FUN_000f3420(&local_48,&local_48);
        FUN_000f3430(auStack_a8,&local_48,auStack_c8);
        FUN_000f3420(&local_48,auStack_a8);
        do {
          FUN_000f3420(&local_48,&local_48);
          iVar1 = iVar1 + -1;
        } while (iVar1 != 0);
        FUN_000f3430(auStack_88,&local_48,auStack_a8);
        iVar1 = 0xf;
        FUN_000f3420(&local_48,auStack_88);
        do {
          FUN_000f3420(&local_48,&local_48);
          iVar1 = iVar1 + -1;
        } while (iVar1 != 0);
        iVar1 = 0x1f;
        FUN_000f3430(auStack_68,&local_48,auStack_88);
        FUN_000f3420(&local_48,auStack_68);
        do {
          FUN_000f3420(&local_48,&local_48);
          iVar1 = iVar1 + -1;
        } while (iVar1 != 0);
        iVar1 = 0x80;
        FUN_000f3430(&local_48,&local_48,auStack_108);
        do {
          FUN_000f3420(&local_48,&local_48);
          iVar1 = iVar1 + -1;
        } while (iVar1 != 0);
        iVar1 = 0x20;
        FUN_000f3430(&local_48,&local_48,auStack_68);
        do {
          FUN_000f3420(&local_48,&local_48);
          iVar1 = iVar1 + -1;
        } while (iVar1 != 0);
        iVar1 = 0x10;
        FUN_000f3430(&local_48,&local_48,auStack_68);
        do {
          FUN_000f3420(&local_48,&local_48);
          iVar1 = iVar1 + -1;
        } while (iVar1 != 0);
        iVar1 = 8;
        FUN_000f3430(&local_48,&local_48,auStack_88);
        do {
          FUN_000f3420(&local_48,&local_48);
          iVar1 = iVar1 + -1;
        } while (iVar1 != 0);
        FUN_000f3430(&local_48,&local_48,auStack_a8);
        FUN_000f3420(&local_48,&local_48);
        FUN_000f3420(&local_48,&local_48);
        FUN_000f3420(&local_48,&local_48);
        FUN_000f3420(&local_48,&local_48);
        FUN_000f3430(&local_48,&local_48,auStack_c8);
        FUN_000f3420(&local_48,&local_48);
        FUN_000f3420(&local_48,&local_48);
        FUN_000f3430(&local_48,&local_48,auStack_e8);
        FUN_000f3420(&local_48,&local_48);
        FUN_000f3420(&local_48,&local_48);
        FUN_000f3430(&local_48,&local_48,auStack_108);
        local_168 = local_48;
        uStack_164 = uStack_44;
        uStack_160 = uStack_40;
        uStack_15c = uStack_3c;
        local_158 = local_38;
        uStack_154 = uStack_34;
        uStack_150 = uStack_30;
        uStack_14c = uStack_2c;
        FUN_000f3420(auStack_c8,&local_168);
        FUN_000f3430(auStack_a8,auStack_c8,auStack_148);
        if (param_2 != 0) {
          FUN_000f3086(auStack_68,auStack_a8);
          iVar1 = FUN_00090060(param_2,auStack_68,8);
          if (iVar1 == 0) {
            return false;
          }
        }
        if (param_3 == 0) {
          return true;
        }
        FUN_000f3430(&local_168,&local_168,auStack_c8);
        FUN_000f3430(auStack_88,&local_168,auStack_128);
        FUN_000f3086(&local_48,auStack_88);
        iVar1 = FUN_00090060(param_3,&local_48,8);
        return iVar1 != 0;
      }
    }
  }
  ERR_put_error(0x10,0xf0,0x92,"crypto/ec/ecp_nistz256.c",0x557);
  return false;
}
