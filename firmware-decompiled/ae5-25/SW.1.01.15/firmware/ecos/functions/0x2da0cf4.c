// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1bb1a、FUN_ram_02e6869e、FUN_ram_02da09e8、FUN_ram_02da0b6c，使用字符串 "[%s] gpstVideoTrack[0] == NULL && gpstVideoTr…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02da0cf4
// 地址：0x2da0cf4
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02da0cf4(void)

{
  int iVar1;
  int unaff_gp;

  if ((_DAT_ram_9c000acc >> 2 & 1) != 0) {
    FUN_ram_02d1bb1a(0xa2);
  }
  if ((*(int *)(unaff_gp + -0x1a24) == 0) && (*(int *)(unaff_gp + -0x1a20) == 0)) {
    FUN_ram_02e6869e("[%s] gpstVideoTrack[0] == NULL && gpstVideoTrack[1] == NULL at line %d\n",
                     "intr_pic_end",0x2b3);
  }
  else {
    iVar1 = *(int *)(unaff_gp + -0x1a24 + (uint)*(byte *)(unaff_gp + -0x1e32b) * 4);
    if (iVar1 == 0) {
      FUN_ram_02e6869e("NULL == VTrkNow.\n");
    }
    else if (*(int *)(iVar1 + 4) != 0x20) {
      FUN_ram_02da09e8();
      return 1;
    }
    FUN_ram_02da0b6c(iVar1);
  }
  return 1;
}
