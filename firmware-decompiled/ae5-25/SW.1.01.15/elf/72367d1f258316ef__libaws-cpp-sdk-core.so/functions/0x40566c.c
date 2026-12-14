// 功能：读取并校验 message CRC：累积 4 字节后大端解码，与累计 CRC 比较；失配构造 "CRC Mismatch. message_crc was ..." 并报 0x1004，成功调用 on_message_complete 并重置状态。
// 名称：FUN_0040566c
// 地址：0x40566c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0040566c(int param_1,void *param_2,uint param_3,int *param_4)

{
  char acStack_68 [72];
  uint local_20;
  int local_1c;
  size_t local_18;
  uint local_14;

  local_14 = *(int *)(param_1 + 0xb8) - *(int *)(param_1 + 0x10);
  local_18 = local_14;
  if (param_3 <= local_14) {
    local_18 = param_3;
  }
  local_1c = 4 - local_14;
  memcpy((void *)(local_1c + param_1 + 4),param_2,local_18);
  *(size_t *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + local_18;
  *param_4 = *param_4 + local_18;
  if (*(int *)(param_1 + 0x10) == *(int *)(param_1 + 0xb8)) {
    local_20 = FUN_00402cfa(param_1 + 4);
    if (local_20 != *(uint *)(param_1 + 0x14)) {
      snprintf(acStack_68,0x46,"CRC Mismatch. message_crc was 0x08%X, but computed 0x08%X",local_20,
               *(uint *)(param_1 + 0x14));
      FUN_00402330(0x1004);
      (**(code **)(param_1 + 0xd8))
                (param_1,param_1 + 0xb8,0x1004,acStack_68,*(undefined4 *)(param_1 + 0xdc));
      return 0xffffffff;
    }
    if (*(int *)(param_1 + 0xd4) != 0) {
      (**(code **)(param_1 + 0xd4))(param_1,local_20,*(undefined4 *)(param_1 + 0xdc));
    }
    FUN_00405a80(param_1);
  }
  return 0;
}
