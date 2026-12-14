// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02e3b648、FUN_ram_02e3982e，使用字符串 "[Disp][%s:%d] Invalid DMIX layer : %d "，并访问全局量 LAB_ram_02e43018，根据条件分支处理。
// 名称：FUN_ram_02e42fea
// 地址：0x2e42fea
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e42fea(uint param_1,uint *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined1 auStack_28 [4];
  ushort local_24;
  ushort local_22;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;

  if (param_1 == 4) {
    uVar1 = 2;
  }
  else {
    if (param_1 < 5) {
      if (1 < param_1 - 1) {
LAB_ram_02e43018:
        FUN_ram_02e6869e("[Disp][%s:%d] Invalid DMIX layer : %d\n","MID_DISP_GetSrcWin",0x25c);
        return 6;
      }
      FUN_ram_02e3b648(0,auStack_28);
      param_2[2] = local_20 & 0xffff;
      param_2[3] = local_20 >> 0x10;
      *param_2 = (uint)local_24;
      local_1c = (uint)local_22;
      goto LAB_ram_02e43076;
    }
    if (param_1 == 0x10) {
      uVar1 = 0;
    }
    else {
      if (param_1 != 0x20) {
        if (param_1 == 8) {
          return 1;
        }
        goto LAB_ram_02e43018;
      }
      uVar1 = 1;
    }
  }
  FUN_ram_02e3982e(uVar1,auStack_28,param_3,param_1);
  param_2[2] = local_18;
  param_2[3] = local_14;
  *param_2 = local_20;
LAB_ram_02e43076:
  param_2[1] = local_1c;
  return 0;
}
