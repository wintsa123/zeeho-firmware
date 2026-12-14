// 功能：实现 psk_auth_elf：处理相关业务逻辑；调用 FUN_0002571c、FUN_000256ec、memcmp、driver_get_log_level、fprintf，使用字符串 "[GOC-E] [stack security]current ic ok %s"，并访问全局量 DAT_0013369c，根据条件分支处理。
// 名称：psk_auth_elf
// 地址：0x25748
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 psk_auth_elf(undefined4 *param_1,undefined4 *param_2,short *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 local_58;
  undefined2 local_56;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  short local_24;
  undefined2 local_22;
  undefined2 local_20;
  undefined4 local_1c;

  local_1c = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_54 = *param_1;
  local_50 = param_1[1];
  uStack_4c = param_1[2];
  uStack_48 = param_1[3];
  local_44 = param_1[4];
  local_2c = *param_2;
  uStack_28 = param_2[1];
  local_58 = (undefined2)param_4[1];
  local_22 = local_58;
  local_56 = (undefined2)((uint)param_4[1] >> 0x10);
  local_20 = local_56;
  local_24 = *param_3 * 2 + -1;
  FUN_0002571c(&local_54,&local_54,0x1b);
  local_1c = FUN_000256ec(&local_54,0x36);
  local_54 = *param_4;
  local_50 = CONCAT22((short)((uint)param_4[1] >> 0x10),(undefined2)local_54);
  iVar1 = memcmp(&local_54,&local_1c,4);
  if (iVar1 == 0) {
    iVar1 = driver_get_log_level();
    if (0 < iVar1) {
      fprintf(stderr,"[GOC-E] [stack security]current ic ok\n%s","");
    }
    uVar2 = 1;
    DAT_0013369c = 1;
  }
  else {
    local_54 = CONCAT22(local_54._2_2_,1);
    DAT_0013369c = 0;
    iVar1 = driver_get_log_level();
    if (0 < iVar1) {
      fprintf(stderr,"[GOC-E] [stack security]bad buletooth ic\n%s","");
    }
    uVar2 = 0xff;
  }
  return uVar2;
}
