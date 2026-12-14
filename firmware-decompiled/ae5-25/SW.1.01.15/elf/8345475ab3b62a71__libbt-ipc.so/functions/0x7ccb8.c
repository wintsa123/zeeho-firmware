// 功能：分配并校验 SBC 编解码器工作缓冲区：验证声道/子带配置，按 8 子带与位池计算 PCM/合成缓冲偏移并写入上下文。
// 名称：OI_CODEC_SBC_Alloc
// 地址：0x7ccb8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

uint OI_CODEC_SBC_Alloc(int param_1,int param_2,uint param_3,uint param_4,byte param_5)

{
  uint uVar1;
  int iVar2;

  if ((1 < param_4 - 1) || (param_5 == 0 || param_4 < param_5)) {
    return 0x65;
  }
  *(char *)(param_1 + 0x53) = (char)param_4;
  *(byte *)(param_1 + 0x52) = param_5;
  if ((param_3 < param_4 << 9) ||
     (uVar1 = __aeabi_uidiv(param_3 + param_4 * -0x200,param_4 << 4), uVar1 < 0x10)) {
    return 0x6a;
  }
  iVar2 = param_2 + param_4 * 0x200;
  *(uint *)(param_1 + 0x38) = uVar1 << 3;
  if (param_4 < 2) {
    uVar1 = 0;
  }
  *(int *)(param_1 + 0x2c) = param_2;
  *(int *)(param_1 + 0x30) = iVar2;
  if (1 < param_4) {
    *(uint *)(param_1 + 0x34) = iVar2 + uVar1 * 0x10;
    uVar1 = 0;
  }
  return uVar1;
}
