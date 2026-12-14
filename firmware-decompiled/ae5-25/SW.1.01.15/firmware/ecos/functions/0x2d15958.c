// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02d10b6c、FUN_ram_02d6ecd8、FUN_ram_02e6c0a2、FUN_ram_02d6ee86，使用字符串 "/DVD_RTAV"，并访问全局量 DAT_ram_02e74eac，根据条件分支处理。
// 名称：FUN_ram_02d15958
// 地址：0x2d15958
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d15958(void)

{
  int iVar1;
  int unaff_gp;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;

  FUN_ram_02e6869e(&DAT_ram_02e74eac);
  FUN_ram_02d10b6c(&uStack_44,0,0xc);
  *(undefined1 *)(unaff_gp + -0x1ac90) = 1;
  local_38 = 0x7369642f;
  uStack_34 = 0x306163;
  uStack_30 = uStack_44;
  uStack_2c = uStack_40;
  uStack_28 = uStack_3c;
  iVar1 = FUN_ram_02d6ecd8(unaff_gp + -0x1ac90,FUN_ram_02d155f0);
  if (iVar1 != 0) {
    FUN_ram_02e6869e(&DAT_ram_02e74ebc);
  }
  FUN_ram_02e6c0a2(&local_38,"/DVD_RTAV");
  FUN_ram_02e6869e("Path Name %s\n",&local_38);
  iVar1 = FUN_ram_02d6ee86(&local_38);
  if (iVar1 != 0) {
    FUN_ram_02e6869e(&DAT_ram_02e74f00);
  }
  iVar1 = FUN_ram_02d6ecf0();
  FUN_ram_02e6869e(&DAT_ram_02e74d70,iVar1);
  if (iVar1 != 0) {
    FUN_ram_02e6869e(&DAT_ram_02e74f30);
  }
  return 0;
}
