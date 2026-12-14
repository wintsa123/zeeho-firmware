// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02e5e448、FUN_ram_02e5e2d4、FUN_ram_02e5cf44、FUN_ram_02e5e2b4，使用字符串 "[%s]%s:%s:%4d:e:"，并访问全局量 DAT_ram_02e77010，根据条件分支处理。
// 名称：FUN_ram_02e4ca08
// 地址：0x2e4ca08
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e4ca08(uint param_1)

{
  uint uVar1;
  int unaff_gp;
  ushort local_50 [12];
  ushort local_38 [12];

  if (param_1 < 0xb) {
    FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
    local_38[0] = 5;
    local_38[1] = 6;
    local_38[2] = 7;
    local_38[3] = 8;
    local_38[4] = 9;
    local_38[5] = 10;
    local_38[6] = 0xf;
    local_38[7] = 0x14;
    local_38[8] = 0x19;
    local_38[9] = 0x1b;
    local_38[10] = 0x1e;
    uVar1 = FUN_ram_02e5e448(0x60);
    FUN_ram_02e5e2d4(0xa2,local_38[param_1 - 0xc]);
    FUN_ram_02e5cf44(5,2,0,0);
    FUN_ram_02e5e2b4(0x60,uVar1 & 0xe0ff | (local_38[param_1] & 0x1f) << 8);
    FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
    return 0;
  }
  FUN_ram_02e6869e("[%s]%s:%s:%4d:e:",&DAT_ram_02e77010,"aud_static.c","AUD_Set_Nlp_Residual_Echo",
                   0x135b);
  FUN_ram_02e6869e("wrong pf weight index:%d\n",param_1);
  return 0xfffffffa;
}
