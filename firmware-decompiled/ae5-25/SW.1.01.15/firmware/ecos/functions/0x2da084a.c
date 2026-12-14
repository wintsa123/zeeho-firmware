// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、H264PicEndCheckCnt、FUN_ram_02d95384，使用字符串 "H264PicEndCheckCnt (Inst:%d) exceed "，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02da084a
// 地址：0x2da084a
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02da084a(void)

{
  undefined4 uVar1;
  int unaff_gp;

  if (((*(byte *)(unaff_gp + 0x2e0) >> 3 & 1) == 0) || ((_DAT_ram_9c00d04c >> 5 & 1) == 0)) {
    if ((((_DAT_ram_9c00d04c | _DAT_ram_9c00d000) & 1) != 0) ||
       (uVar1 = 0,
       _DAT_ram_9c00d0ac >> 8 != 0 || _DAT_ram_9c00d570 >> 6 != 0 && _DAT_ram_9c00d570 >> 6 != 0xb))
    {
      uVar1 = 1;
      *(int *)(unaff_gp + -0x1984) = *(int *)(unaff_gp + -0x1984) + 1;
    }
    if (0x1e < *(uint *)(unaff_gp + -0x1984)) {
      FUN_ram_02e6869e("H264PicEndCheckCnt (Inst:%d) exceed\n",*(undefined1 *)(unaff_gp + -0x1e32b))
      ;
      FUN_ram_02d95384((uint)*(byte *)(unaff_gp + -0x1e32b),
                       *(undefined4 *)
                        (unaff_gp + -0x1a24 + (uint)*(byte *)(unaff_gp + -0x1e32b) * 4));
      *(undefined4 *)(unaff_gp + -0x1984) = 0;
    }
  }
  else {
    FUN_ram_02e6869e("H264 TimeOut!!\n");
    do {
    } while (_DAT_ram_9c00d05c != 0);
    uVar1 = 1;
    _DAT_ram_9c00d048 = 1;
    _DAT_ram_9c00d000 = _DAT_ram_9c00d05c;
    _DAT_ram_9c00d050 = _DAT_ram_9c00d05c;
    _DAT_ram_9c00d058 = _DAT_ram_9c00d05c;
  }
  return uVar1;
}
