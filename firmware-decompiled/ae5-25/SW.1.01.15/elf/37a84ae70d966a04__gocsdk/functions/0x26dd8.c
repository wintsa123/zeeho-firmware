// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 memset、addr_to_str、strlen、sprintf、snprintf，使用字符串 "%02X"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00026dd8
// 地址：0x26dd8
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00026dd8(uint param_1,uint param_2,undefined4 param_3,uint param_4,byte param_5,
                 byte param_6,byte param_7,byte param_8,ushort param_9,byte param_10,byte *param_11)

{
  size_t sVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint param12;
  char local_100 [16];
  char acStack_f0 [68];
  char acStack_ac [128];
  int local_2c;

  param12 = (uint)param_10;
  local_2c = __stack_chk_guard;
  memset(acStack_ac,0,0x80);
  local_100[0] = '\0';
  local_100[1] = '\0';
  local_100[2] = '\0';
  local_100[3] = '\0';
  local_100[4] = '\0';
  local_100[5] = '\0';
  local_100[6] = '\0';
  local_100[7] = '\0';
  local_100[8] = '\0';
  local_100[9] = '\0';
  local_100[10] = '\0';
  local_100[0xb] = '\0';
  local_100[0xc] = 0;
  addr_to_str(local_100,param_3);
  memset(acStack_f0,0,0x41);
  if (param12 != 0) {
    pbVar2 = param_11;
    do {
      sVar1 = strlen(acStack_f0);
      pbVar3 = pbVar2 + 1;
      sprintf(acStack_f0 + sVar1,"%02X",(uint)*pbVar2);
      pbVar2 = pbVar3;
    } while (pbVar3 != param_11 + param12);
  }
  snprintf(acStack_ac,0x80,"%04X,%02X,%s,%02X,%02X,%02X,%02X,%02X,%04X,%02X,%s",param_1,param_2,
           local_100,param_4,(uint)param_5,(uint)param_6,(uint)param_7,(uint)param_8,(uint)param_9,
           param12,acStack_f0);
  FUN_00026d48(7,acStack_ac);
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
