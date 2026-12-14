// 功能：以纪元毫秒初始化日期时间对象：把毫秒拆成秒和毫秒余数，填入秒与毫秒字段，并用 gmtime 生成 UTC 及本地分解时间缓存。
// 名称：aws_date_time_init_epoch_millis
// 地址：0x560a0c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_date_time_init_epoch_millis
               (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 *local_1c;
  undefined8 local_18;

  local_18 = 0;
  local_28 = param_3;
  uStack_24 = param_4;
  local_1c = param_1;
  uVar3 = FUN_00560408(param_3,param_4,1000,1,&local_18);
  puVar1 = local_1c;
  *local_1c = uVar3;
  *(short *)(local_1c + 1) = (short)local_18;
  s_get_time_struct(&local_58,local_1c,0);
  puVar2 = local_1c;
  puVar1[3] = local_58;
  puVar1[4] = uStack_54;
  puVar1[5] = uStack_50;
  puVar1[6] = uStack_4c;
  puVar1[7] = local_48;
  puVar1[8] = uStack_44;
  puVar1[9] = uStack_40;
  puVar1[10] = uStack_3c;
  puVar1[0xb] = local_38;
  puVar1[0xc] = uStack_34;
  puVar1[0xd] = uStack_30;
  s_get_time_struct(&local_58,local_1c,1);
  puVar2[0xe] = local_58;
  puVar2[0xf] = uStack_54;
  puVar2[0x10] = uStack_50;
  puVar2[0x11] = uStack_4c;
  puVar2[0x12] = local_48;
  puVar2[0x13] = uStack_44;
  puVar2[0x14] = uStack_40;
  puVar2[0x15] = uStack_3c;
  puVar2[0x16] = local_38;
  puVar2[0x17] = uStack_34;
  puVar2[0x18] = uStack_30;
  return;
}
