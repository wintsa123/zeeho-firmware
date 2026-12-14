// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、PropertySet，使用字符串 "%f"，根据条件分支处理。
// 名称：FUN_00025090
// 地址：0x25090
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4
FUN_00025090(float param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;
  char local_58 [8];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  if (param_2 == 0) {
    return 0xffffffff;
  }
  uStack_50 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_58[4] = '\0';
  local_58[5] = '\0';
  local_58[6] = '\0';
  local_58[7] = '\0';
  local_58[0] = '\0';
  local_58[1] = '\0';
  local_58[2] = '\0';
  local_58[3] = '\0';
  local_24 = 0;
  local_44 = 0;
  local_3c = 0;
  local_34 = 0;
  local_2c = 0;
  uStack_20 = 0;
  uStack_40 = uStack_50;
  uStack_38 = uStack_50;
  uStack_30 = uStack_50;
  uStack_28 = uStack_50;
  uStack_1c = uStack_50;
  snprintf(local_58,0x40,"%f",param_5,(double)param_1);
  uVar1 = PropertySet(param_2,param_3,local_58,0);
  return uVar1;
}
