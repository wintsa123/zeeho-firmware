// 功能：派发 payload 数据块：按剩余 payload 长度取块，用 aws_byte_buf 包装后调用用户 on_payload 回调（参数含 chunk 标志），更新 CRC；到 payload 末尾切换读取 CRC 状态。
// 名称：FUN_00405764
// 地址：0x405764
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00405764(int param_1,undefined4 param_2,uint param_3,int *param_4)

{
  undefined4 uVar1;
  undefined1 auStack_2c [19];
  char local_19;
  uint local_18;
  uint local_14;

  if (*(uint *)(param_1 + 0x10) < *(int *)(param_1 + 0xb8) - 4U) {
    local_14 = (*(int *)(param_1 + 0xb8) - *(int *)(param_1 + 0x10)) - 4;
    local_18 = local_14;
    if (param_3 <= local_14) {
      local_18 = param_3;
    }
    local_19 = *(int *)(param_1 + 0x10) + local_18 == *(int *)(param_1 + 0xb8) + -4;
    aws_byte_buf_from_array(auStack_2c,param_2,local_18);
    (**(code **)(param_1 + 200))(param_1,auStack_2c,(int)local_19,*(undefined4 *)(param_1 + 0xdc));
    *(uint *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + local_18;
    uVar1 = aws_checksums_crc32(param_2,local_18,*(undefined4 *)(param_1 + 0x14));
    *(undefined4 *)(param_1 + 0x14) = uVar1;
    *param_4 = *param_4 + local_18;
  }
  if (*(int *)(param_1 + 0x10) == *(int *)(param_1 + 0xb8) + -4) {
    *(undefined4 *)(param_1 + 0xc4) = 0x40566d;
  }
  return 0;
}
