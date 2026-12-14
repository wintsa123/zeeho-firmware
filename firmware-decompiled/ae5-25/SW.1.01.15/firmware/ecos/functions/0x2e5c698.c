// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02e5cf44、FUN_ram_02e5c224，使用字符串 "[%s]%s:w:"，并访问全局量 DAT_ram_02e7700c，根据条件分支处理。
// 名称：FUN_ram_02e5c698
// 地址：0x2e5c698
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02e5c698(void)

{
  uint uVar1;

  uVar1 = _DAT_ram_9c0018b0 & 0xf;
  if (uVar1 != 1) {
    if ((_DAT_ram_9c0018b0 & 0xd) != 0) {
      FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e7700c,"DSP_SetSystemReady");
      FUN_ram_02e6869e("DSP_SetSystemReady::e:nowState not allowed:%d\n",uVar1);
      return 0xe;
    }
    FUN_ram_02e5cf44(0,0,1,0);
    FUN_ram_02e5c224(0,1);
  }
  return 0;
}
