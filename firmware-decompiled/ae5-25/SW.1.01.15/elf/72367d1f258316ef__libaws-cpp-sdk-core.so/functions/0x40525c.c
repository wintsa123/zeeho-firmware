// 功能：读取 string/bytebuf 类型的 value 长度：累积 2 字节到状态缓冲，读满后大端解码为 value 长度并切换到 0x4050ad 状态。
// 名称：FUN_0040525c
// 地址：0x40525c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0040525c(int param_1,void *param_2,uint param_3,int *param_4)

{
  undefined2 uVar1;
  undefined4 uVar2;
  uint __n;
  uint local_c;

  local_c = *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0x1c);
  if (local_c < 2) {
    __n = 2 - local_c;
    if (param_3 <= 2 - local_c) {
      __n = param_3;
    }
    memcpy((void *)(local_c + param_1 + 4),param_2,__n);
    uVar2 = aws_checksums_crc32(param_2,__n,*(undefined4 *)(param_1 + 0x14));
    *(undefined4 *)(param_1 + 0x14) = uVar2;
    *param_4 = *param_4 + __n;
    *(uint *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + __n;
    local_c = *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0x1c);
  }
  if (local_c == 2) {
    uVar1 = FUN_00402d44(param_1 + 4);
    *(undefined2 *)(param_1 + 0xb4) = uVar1;
    *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(param_1 + 0xc4) = 0x4050ad;
  }
  return 0;
}
