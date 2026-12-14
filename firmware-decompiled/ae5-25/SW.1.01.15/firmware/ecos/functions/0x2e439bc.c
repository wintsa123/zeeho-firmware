// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d13e50、FUN_ram_02d13d84、FUN_ram_02e6869e、FUN_ram_02e380ca、FUN_ram_02d13f08，使用字符串 "[Disp][%s:%d] Invalid saturation range:=%lf, …"，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02e439bc
// 地址：0x2e439bc
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e439bc(undefined4 param_1,undefined4 param_2,uint param_3)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 extraout_a1;
  undefined8 uVar4;
  undefined4 local_3c;
  undefined2 local_38;
  undefined2 local_36;
  undefined1 local_34;
  undefined1 local_31;

  iVar3 = FUN_ram_02d13e50();
  if (((iVar3 < 0) || (iVar3 = FUN_ram_02d13d84(param_1,param_2,0,0x40000000), -1 < iVar3)) ||
     (2 < param_3)) {
    FUN_ram_02e6869e("[Disp][%s:%d] Invalid saturation range:=%lf, (range should be 0~2)\n",
                     "MID_DISP_SetSaturation",0x64c);
    FUN_ram_02e6869e("[Disp][%s:%d] Invalid display id %d, (range should be 0, 1)\n",
                     "MID_DISP_SetSaturation",0x64d,param_3);
    return 3;
  }
  local_34 = (undefined1)param_3;
  FUN_ram_02e380ca(&local_3c);
  FUN_ram_02d13f08(param_1,param_2,0,0x40590000);
  uVar1 = FUN_ram_02d14c08();
  uVar4 = FUN_ram_02d14ce8(uVar1);
  uVar4 = FUN_ram_02d136b8(uVar4,0,0x40590000);
  uVar2 = FUN_ram_02e45254(local_3c,(int)((ulonglong)uVar4 >> 0x20),uVar4);
  local_36 = FUN_ram_02e452aa(local_3c,extraout_a1,uVar4);
  local_38 = uVar2;
  local_31 = uVar1;
  FUN_ram_02e3802a(&local_3c);
  FUN_ram_02e6869e("[Disp][%s:%d] Satsin=0x%x\n","MID_DISP_SetSaturation",0x65f,local_38);
  FUN_ram_02e6869e("[Disp][%s:%d] Satcos=0x%x\n","MID_DISP_SetSaturation",0x660,local_36);
  return 0;
}
