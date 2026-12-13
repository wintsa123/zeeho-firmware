// 功能：按通道号选择输出比较控制字段，清除旧模式并写入新配置。
// 名称：FUN_08012c8c
// 地址：0x8012c8c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08012c8c(int param_1,undefined4 param_2,uint param_3)

{
  switch(param_2) {
  case 0:
    *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) & 0xffffff8f;
    *(uint *)(param_1 + 0x18) = param_3 | *(uint *)(param_1 + 0x18);
    return;
  case 1:
    *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) & 0xffff8fff;
    *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) | param_3 << 8;
    return;
  case 2:
    *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) & 0xffffff8f;
    *(uint *)(param_1 + 0x1c) = param_3 | *(uint *)(param_1 + 0x1c);
    return;
  case 3:
    *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) & 0xffff8fff;
    *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | param_3 << 8;
  }
  return;
}
