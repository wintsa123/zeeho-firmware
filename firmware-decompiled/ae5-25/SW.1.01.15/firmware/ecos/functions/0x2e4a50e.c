// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、state、FUN_ram_02d1adfc、FUN_ram_02e5cf44、seatID，使用字符串 "init"，并访问全局量 DAT_ram_02e77010，根据条件分支处理。
// 名称：FUN_ram_02e4a50e
// 地址：0x2e4a50e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e4a50e(int param_1,uint param_2)

{
  undefined4 uVar1;
  char *pcVar2;
  char *pcVar3;
  int unaff_gp;
  char *local_4c [7];

  local_4c[3] = "init";
  local_4c[4] = "stop";
  local_4c[5] = "play";
  local_4c[6] = "pause";
  local_4c[0] = (char *)0x0;
  local_4c[1] = "front";
  local_4c[2] = "rear";
  if (3 < param_2) {
    FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUD_Set_Seat_State");
    FUN_ram_02e6869e("[Err]invalid deocder state (%d)/n",param_2);
    return 0xfffffff9;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
  FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Seat_State");
  pcVar3 = local_4c[param_2 + 3];
  pcVar2 = local_4c[param_1];
  FUN_ram_02e6869e("%s %s seat \n",pcVar3,pcVar2);
  if (param_1 == 1) {
    FUN_ram_02e5cf44(0,7,param_2 & 0xffff,0);
    uVar1 = 7;
  }
  else {
    if (param_1 != 2) {
      FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUD_Set_Seat_State");
      FUN_ram_02e6869e("[Err]invalid seatID (%d)/n",param_1);
      FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
      return 0xfffffff8;
    }
    FUN_ram_02e5cf44(0,8,param_2 & 0xffff,0);
    uVar1 = 8;
  }
  FUN_ram_02e5c224(uVar1,param_2 & 0xff);
  FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Seat_State");
  FUN_ram_02e6869e("%s %s seat done \n",pcVar3,pcVar2);
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
  return 0;
}
