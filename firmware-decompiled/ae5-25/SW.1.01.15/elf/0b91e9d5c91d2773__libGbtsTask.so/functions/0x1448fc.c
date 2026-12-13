// 功能：处理 SppActivateCfm。
// 名称：handleSppActivateCfm
// 地址：0x1448fc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleSppActivateCfm(int param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  char *param0;
  char *pcVar3;
  byte *pbVar4;
  char local_60 [52];
  int local_2c;

  pbVar4 = (byte *)(param_1 + 0x41);
  local_2c = __stack_chk_guard;
  local_60[0] = '\0';
  local_60[1] = '\0';
  local_60[2] = '\0';
  local_60[3] = '\0';
  local_60[4] = '\0';
  local_60[5] = '\0';
  local_60[6] = '\0';
  local_60[7] = '\0';
  local_60[8] = '\0';
  local_60[9] = '\0';
  local_60[10] = '\0';
  local_60[0xb] = '\0';
  local_60[0xc] = '\0';
  local_60[0xd] = '\0';
  local_60[0xe] = '\0';
  local_60[0xf] = '\0';
  local_60[0x10] = '\0';
  local_60[0x11] = '\0';
  local_60[0x12] = '\0';
  local_60[0x13] = '\0';
  local_60[0x14] = '\0';
  local_60[0x15] = '\0';
  local_60[0x16] = '\0';
  local_60[0x17] = '\0';
  local_60[0x18] = '\0';
  local_60[0x19] = '\0';
  local_60[0x1a] = '\0';
  local_60[0x1b] = '\0';
  local_60[0x1c] = '\0';
  local_60[0x1d] = '\0';
  local_60[0x1e] = '\0';
  local_60[0x1f] = '\0';
  local_60[0x20] = '\0';
  local_60[0x21] = '\0';
  local_60[0x22] = '\0';
  local_60[0x23] = '\0';
  local_60[0x24] = '\0';
  local_60[0x25] = '\0';
  local_60[0x26] = '\0';
  local_60[0x27] = '\0';
  local_60[0x28] = '\0';
  local_60[0x29] = '\0';
  local_60[0x2a] = '\0';
  local_60[0x2b] = '\0';
  local_60[0x2c] = '\0';
  local_60[0x2d] = '\0';
  local_60[0x2e] = '\0';
  local_60[0x2f] = '\0';
  local_60[0x30] = '\0';
  local_60[0x31] = '\0';
  param0 = local_60;
  do {
    pbVar4 = pbVar4 + 1;
    pcVar3 = param0 + 3;
    sprintf(param0,"%02X ",(uint)*pbVar4);
    param0 = pcVar3;
  } while (pcVar3 != local_60 + 0x30);
  uVar1 = *(undefined1 *)(param_2 + 4);
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 0x2e) = uVar1;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"%s serverChannel:%02x,queueId:%02x,uuid:%s",
                        "handleSppActivateCfm",*(undefined1 *)(param_2 + 4),
                        *(undefined2 *)(param_2 + 2),local_60);
  }
  if (*(code **)(param_1 + 0x54) != (code *)0x0) {
    (**(code **)(param_1 + 0x54))(param_1 + 0x42,*(undefined1 *)(param_2 + 4));
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
