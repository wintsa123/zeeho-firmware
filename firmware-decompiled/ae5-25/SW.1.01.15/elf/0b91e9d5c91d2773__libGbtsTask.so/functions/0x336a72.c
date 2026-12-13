// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00336a72
// 地址：0x336a72
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00336a72(undefined4 param_1,undefined4 param_2,undefined4 param_3,ushort *param_4)

{
  ushort uVar1;
  int iVar2;

  uVar1 = *param_4;
  if (uVar1 == 0x108) {
    FUN_00327d9c(0xedff6eaa,param_4 + 3,(uint)param_4[1] << 1,0x108,param_1,param_2,param_3);
    FUN_00327e90(0xdcf56ac6,0xedff6eaa,(uint)param_4[1] << 1);
    return 1;
  }
  if (uVar1 < 0x109) {
    if (uVar1 == 1) {
      _DAT_dcf56ee8 = *(undefined4 *)(param_4 + 3);
      _DAT_dcf56eec = *(undefined4 *)(param_4 + 5);
      FUN_00327e90(0xdcd36ae6,&DAT_dcf56ee8,8);
      return 1;
    }
  }
  else {
    if (uVar1 == 0x1f6) {
      _DAT_dcc96f1e = param_4[3];
      return 1;
    }
    if (uVar1 == 0x291) {
      _DAT_dcc96f2c = *(undefined4 *)(param_4 + 3);
      _DAT_dcc96f30 = *(undefined4 *)(param_4 + 5);
      FUN_00327e90(0x6736b12,&DAT_dcc96f2c,8,0xdcc96f34);
      FUN_00327a24(0xdcc96ef8,0xdcc96f20,0xdcc96f28,&DAT_dcc96f2c);
      return 1;
    }
  }
  iVar2 = FUN_00327b48();
  if (1 < iVar2) {
    FUN_00328010(*_DAT_bfeb6a92,0xeda96b40,*param_4,0xeda96b3a);
  }
  return 1;
}
