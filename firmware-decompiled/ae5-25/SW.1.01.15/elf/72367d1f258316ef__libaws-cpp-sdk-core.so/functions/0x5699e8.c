// 功能：把线程标识格式化为十六进制文本：仅接受长度为 9 的缓冲规格（8 个十六进制字符加终止符），按字节顺序用 snprintf %02x 写入 4 个字节，溢出或非法参数分别报错；成功返回 0。
// 名称：aws_thread_id_t_to_string
// 地址：0x5699e8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_thread_id_t_to_string(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 local_24 [2];
  int local_1c;
  byte local_15;
  undefined4 *local_14;
  int local_10;
  uint local_c;

  local_24[0] = param_1;
  if (param_3 == 9) {
    if ((param_2 == 0) || (param_2 == 0)) {
      uVar1 = FUN_00569344(0x22);
    }
    else {
      local_c = 0;
      local_14 = local_24;
      for (local_10 = 4; local_10 != 0; local_10 = local_10 + -1) {
        local_15 = *(byte *)(local_10 + -1 + (int)local_14);
        local_1c = snprintf((char *)(param_2 + local_c),9 - local_c,"%02x",(uint)local_15);
        if (local_1c < 0) {
          uVar1 = FUN_00569344(0x22);
          return uVar1;
        }
        local_c = local_1c + local_c;
        if (8 < local_c) {
          uVar1 = FUN_00569344(4);
          return uVar1;
        }
      }
      uVar1 = 0;
    }
  }
  else {
    uVar1 = FUN_00569344(0x22);
  }
  return uVar1;
}
