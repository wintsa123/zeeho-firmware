// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000d49d8
// 地址：0xd49d8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_000d49d8(int param_1,undefined4 param_2,int param_3,undefined2 param_4,undefined2 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,char param_13,int param_14,
            undefined4 param_15,undefined4 param_16,undefined4 param_17,undefined4 param_18,
            undefined4 param_19,undefined4 param_20)

{
  undefined4 uVar1;
  code *pcVar2;
  undefined4 local_74;
  undefined2 local_70;
  undefined2 local_6e;
  undefined4 local_6c;
  undefined4 local_68;
  undefined2 local_64 [2];
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  uint local_3c;
  char local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;

  memset(local_64,0,0x4c);
  local_6e = param_5;
  if ((param_14 == 0) && (param_13 == '\0')) {
    local_44 = 0x11;
  }
  else {
    local_44 = 0x13;
  }
  local_3c = (uint)(param_3 == 0);
  local_38 = param_13;
  local_60 = param_8;
  local_5c = param_9;
  local_50 = param_10;
  local_4c = param_11;
  local_48 = param_12;
  local_64[0] = 0;
  local_6c = param_6;
  local_68 = param_7;
  local_34 = param_15;
  local_30 = param_16;
  local_2c = param_17;
  local_28 = param_18;
  local_24 = param_19;
  local_20 = param_20;
  pcVar2 = *(code **)(*(int *)(param_1 + 0x1a8) + 0xcc);
  if (pcVar2 == (code *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    local_74 = param_2;
    local_70 = param_4;
    uVar1 = (*pcVar2)(*(undefined4 *)(param_1 + 0x128),&local_74);
  }
  return uVar1;
}
