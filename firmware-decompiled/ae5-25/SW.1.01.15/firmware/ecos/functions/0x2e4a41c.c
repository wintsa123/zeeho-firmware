// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、state、FUN_ram_02d1adfc、media、FUN_ram_02d1adb8，使用字符串 "init"，并访问全局量 DAT_ram_02e77010，根据条件分支处理。
// 名称：FUN_ram_02e4a41c
// 地址：0x2e4a41c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e4a41c(int param_1,int param_2)

{
  char *pcVar1;
  code *pcVar2;
  int unaff_gp;
  char *local_30 [4];

  local_30[0] = "init";
  local_30[1] = "stop";
  local_30[2] = "play";
  local_30[3] = "pause";
  if (param_2 == 1) {
    pcVar2 = FUN_ram_02e5c9a4;
  }
  else if (param_2 == 2) {
    pcVar2 = FUN_ram_02e5ca60;
  }
  else {
    if (param_2 != 3) {
      FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUD_Set_Media_State");
      FUN_ram_02e6869e("[Err]invalid deocder state (%d)/n",param_2);
      return 0xfffffff9;
    }
    pcVar2 = FUN_ram_02e5cc40;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
  FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Media_State");
  pcVar1 = local_30[param_2];
  FUN_ram_02e6869e("%s media(%d) \n",pcVar1,param_1);
  (*pcVar2)(param_1);
  if (param_1 == 3) {
    (*pcVar2)(6);
  }
  FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Media_State");
  FUN_ram_02e6869e("%s media(%d) done \n",pcVar1,param_1);
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
  return 0;
}
