// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d6cba2、FUN_ram_02e6869e、FUN_ram_02d1adfc、FUN_ram_02d6d620、FUN_ram_02d6f20e，使用字符串 "[-VR/UOP]Error! Navigation not initial "，并访问全局量 LAB_ram_02d6fbde，根据条件分支处理。
// 名称：FUN_ram_02d6faf8
// 地址：0x2d6faf8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d6faf8(uint param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char local_28;
  byte local_27;
  ushort local_26;
  undefined4 local_24;
  uint local_20;
  uint local_1c;

  iVar1 = FUN_ram_02d6cba2();
  if (iVar1 == 0) {
    FUN_ram_02e6869e("[-VR/UOP]Error! Navigation not initial\n");
    return 0xfffffffd;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(iVar1 + 0xc),0xffffffff);
  local_26 = 0;
  local_27 = 0;
  FUN_ram_02d6d620(&local_28);
  if (local_28 == '\x02') {
    FUN_ram_02e6869e("[-VR/UOP] If in  Repeat A-B state, Change Repeat Mode is disabled\n");
  }
  else {
    if (param_1 < 3) {
      iVar2 = FUN_ram_02d6f20e();
      if (iVar2 == 0) {
        FUN_ram_02d6d118(&local_27);
        FUN_ram_02d6d0c2(&local_26);
        local_24 = 0x2000f;
        local_20 = param_1 | (uint)local_27 << 0x10;
        local_1c = (uint)local_26;
        iVar2 = FUN_ram_02d1a954(*(undefined4 *)(iVar1 + 8),&local_24,0xc);
        if (iVar2 == 0) {
          FUN_ram_02d6f1e8();
          FUN_ram_02d1adb8(*(undefined4 *)(iVar1 + 0x18));
          FUN_ram_02e6869e("[-VR/UOP] Send Repeat Mode to NAV\n");
          uVar3 = 0;
        }
        else {
          FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_uop.c",0x176,"DVDVR_CMD_Repeat");
          uVar3 = 0xfffffffc;
        }
      }
      else {
        uVar3 = 4;
      }
      goto LAB_ram_02d6fbde;
    }
    FUN_ram_02e6869e("[-VR/UOP] Repeat Mode [%d], larger then Max  [%d]\n",param_1,3);
  }
  uVar3 = 1;
LAB_ram_02d6fbde:
  FUN_ram_02d1adb8(*(undefined4 *)(iVar1 + 0xc));
  return uVar3;
}
