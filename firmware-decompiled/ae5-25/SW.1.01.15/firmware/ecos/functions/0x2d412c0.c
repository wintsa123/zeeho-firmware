// 功能：内部函数：作为内部辅助例程执行数据处理；调用 nalg_quant、FUN_ram_02d31168、FUN_ram_02d40fec、FUN_ram_02d41110、FUN_ram_02d45cc8，使用字符串 "assertion failed: K>0 alg_quant() needs at le…"，并访问全局量 LAB_ram_02d41316，根据条件分支处理。
// 名称：FUN_ram_02d412c0
// 地址：0x2d412c0
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d412c0(undefined4 param_1,int param_2,int param_3,undefined4 param_4,
                     undefined4 param_5,undefined4 param_6,short param_7,int param_8,
                     undefined4 param_9)

{
  char *pcVar1;
  undefined4 uVar2;
  int unaff_s0;
  undefined8 uVar3;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined1 *local_24;

  uVar3 = CONCAT44(param_2,param_1);
  local_34 = param_6;
  local_30 = param_4;
  local_2c = param_5;
  local_28 = param_1;
  if (param_3 < 1) {
    pcVar1 = "assertion failed: K>0\nalg_quant() needs at least one pulse";
    uVar2 = 0x152;
    param_2 = unaff_s0;
  }
  else {
    if (1 < param_2) goto LAB_ram_02d41316;
    pcVar1 = "assertion failed: N>1\nalg_quant() needs at least two dimensions";
    uVar2 = 0x153;
  }
  uVar3 = FUN_ram_02d31168(pcVar1,"celt/vq.c",uVar2);
LAB_ram_02d41316:
  local_24 = (undefined1 *)
             ((int)&local_38 - ((int)((ulonglong)uVar3 >> 0x20) * 4 + 0x16U & 0xfffffff8));
  FUN_ram_02d40fec(uVar3,1,local_2c,param_3,local_30);
  local_38 = FUN_ram_02d41110(local_28,local_24,param_3,param_2,param_9);
  FUN_ram_02d45cc8(local_24,param_2,param_3,local_34);
  if (param_8 != 0) {
    FUN_ram_02d40f86(local_24,local_28,param_2,local_38,(int)param_7);
    FUN_ram_02d40fec(local_28,param_2,0xffffffff,local_2c,param_3,local_30);
  }
  FUN_ram_02d40f46(local_24,param_2,local_2c);
  return;
}
