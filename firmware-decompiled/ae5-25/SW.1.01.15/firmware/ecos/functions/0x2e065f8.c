// 功能：把 FLV 音频格式号映射为内部格式标记，格式 10 另置 AAC 配置状态。
// 名称：FUN_ram_02e065f8
// 地址：0x2e065f8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e065f8(int param_1,undefined4 param_2)

{
  undefined2 uVar1;

  switch(param_2) {
  case 0:
    uVar1 = 1;
    break;
  case 1:
    uVar1 = 0x500a;
    break;
  case 2:
  case 0xe:
    uVar1 = 0x55;
    break;
  default:
    uVar1 = 0;
    break;
  case 7:
    uVar1 = 6;
    break;
  case 8:
    uVar1 = 0x5005;
    break;
  case 10:
    *(undefined2 *)(param_1 + 0x210) = 0xff;
    *(undefined1 *)(param_1 + 0x222) = 1;
    *(undefined1 *)(param_1 + 0x223) = 0;
    return 0;
  }
  *(undefined2 *)(param_1 + 0x210) = uVar1;
  return 0;
}
