// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002c2a0、FUN_0002c056、FUN_000210f2、FUN_00040c02、FUN_000a0654，使用字符串 "cms_sd.c"，并访问全局量 DAT_000d06e8，根据条件分支处理。
// 名称：FUN_0009b13e
// 地址：0x9b13e
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0009b13e(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_34;
  int local_30;
  undefined4 local_2c;
  undefined1 auStack_28 [24];
  undefined4 local_10;
  int local_c;

  local_30 = 0;
  local_c = 0;
  uVar1 = FUN_0002c2a0(**(undefined4 **)(param_1 + 8));
  uVar1 = FUN_0002c056(uVar1);
  local_c = FUN_000210f2(uVar1);
  if (local_c != 0) {
    FUN_00040c02(auStack_28);
    iVar2 = FUN_000a0654(param_1,0x34,0xffffffff);
    if (((-1 < iVar2) || (iVar2 = FUN_0009ac3c(param_1,0), iVar2 != 0)) &&
       (iVar2 = FUN_00073624(auStack_28,&local_2c,local_c,0,*(undefined4 *)(param_1 + 0x20)),
       0 < iVar2)) {
      iVar2 = FUN_00042666(local_2c,0xffffffff,8,0xb,0,param_1);
      if (iVar2 < 1) {
        FUN_00020326(0x2e,0x97,0x6e,"cms_sd.c",0x2d8);
      }
      else {
        local_10 = FUN_00024060(*(undefined4 *)(param_1 + 0xc),&local_30,&DAT_000d06e8);
        if (((local_30 != 0) && (iVar2 = FUN_00040e52(auStack_28,local_30,local_10), 0 < iVar2)) &&
           (iVar2 = FUN_0007367c(auStack_28,0,&local_34), 0 < iVar2)) {
          FUN_0002a054(local_30);
          local_30 = FUN_00029df8(local_34,"cms_sd.c",0x2e5);
          if ((local_30 != 0) && (iVar2 = FUN_0007367c(auStack_28,local_30,&local_34), 0 < iVar2)) {
            iVar2 = FUN_00042666(local_2c,0xffffffff,8,0xb,1,param_1);
            if (0 < iVar2) {
              FUN_0004113e(auStack_28);
              FUN_00027974(*(undefined4 *)(param_1 + 0x14),local_30,local_34);
              return 1;
            }
            FUN_00020326(0x2e,0x97,0x6e,"cms_sd.c",0x2ee);
          }
        }
      }
    }
    if (local_30 != 0) {
      FUN_0002a054(local_30);
    }
    FUN_0004113e(auStack_28);
  }
  return 0;
}
