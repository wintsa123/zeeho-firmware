// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02e5cf44、FUN_ram_02d1aff2、FUN_ram_02d1adb8、FUN_ram_02e6869e，使用字符串 "[%s]%s:w:"，并访问全局量 DAT_ram_02e77010，根据条件分支处理。
// 名称：FUN_ram_02e4e9fc
// 地址：0x2e4e9fc
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e4e9fc(uint param_1)

{
  int unaff_gp;

  if (param_1 < 2) {
    FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
    FUN_ram_02e5cf44(7,5,param_1 & 0xffff,0);
    FUN_ram_02d1aff2(10);
    FUN_ram_02e5cf44(7,1,param_1 & 0xffff,0);
    FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
    return 0;
  }
  FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUD_StopSndEffect");
  FUN_ram_02e6869e("Unsupported effect ID:%d\n",param_1);
  return 0xfffffff8;
}
