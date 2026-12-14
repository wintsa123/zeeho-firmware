// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e5e2d4、FUN_ram_02e6869e、FUN_ram_02e5cf44，使用字符串 "[%s]%s:%s:%4d:e:"，并访问全局量 DAT_ram_02e7700c，根据条件分支处理。
// 名称：FUN_ram_02e5ce9c
// 地址：0x2e5ce9c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e5ce9c(int param_1,uint param_2)

{
  undefined4 uVar1;

  if (param_1 == 2) {
    FUN_ram_02e5e2d4(0x6d,param_2 & 0xffff);
    uVar1 = 0x6d;
  }
  else if (param_1 == 3) {
    FUN_ram_02e5e2d4(0x8d,param_2 & 0xffff);
    uVar1 = 0x8d;
  }
  else {
    if (param_1 != 1) {
      FUN_ram_02e6869e("[%s]%s:%s:%4d:e:",&DAT_ram_02e7700c,"dsp_api.c","DSP_EndBsBuf",0x669);
      FUN_ram_02e6869e("wront mediaType:%d\n",param_1);
      return 8;
    }
    FUN_ram_02e5e2d4(0x5d,param_2 & 0xffff);
    uVar1 = 0x5d;
  }
  FUN_ram_02e5cf44(5,3,uVar1,param_2);
  return 0;
}
