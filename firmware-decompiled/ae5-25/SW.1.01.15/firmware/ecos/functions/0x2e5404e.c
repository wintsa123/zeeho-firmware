// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02e5c164、FUN_ram_02e6869e、media、type，使用字符串 "ramp disable"，并访问全局量 DAT_ram_02e77010，根据条件分支处理。
// 名称：FUN_ram_02e5404e
// 地址：0x2e5404e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e5404e(int param_1,uint param_2)

{
  undefined4 uVar1;
  int unaff_gp;
  char *local_30 [4];

  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
  local_30[0] = "ramp disable";
  local_30[1] = "ramp up";
  local_30[2] = "ramp down";
  local_30[3] = "ramp auto";
  if ((param_1 == 1) || (param_1 == 2)) {
    FUN_ram_02e5c164(param_1,param_2 & 0xff);
    FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Dec_Ramp");
    FUN_ram_02e6869e("%s media(%d)\n",local_30[param_2],param_1);
    uVar1 = 0;
  }
  else {
    FUN_ram_02e6869e("[%s]%s:%s:%4d:e:",&DAT_ram_02e77010,"aud_static.c","AUD_Set_Dec_Ramp",0x2a21);
    FUN_ram_02e6869e("invalid parameter for media type(%d)\n",param_1);
    uVar1 = 0xfffffff8;
  }
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
  return uVar1;
}
