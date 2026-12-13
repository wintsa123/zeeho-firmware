// 功能：功能未能确认；块设备的申请路径（blk_complete_request），调用 __blk_complete_request。
// 名称：blk_complete_request
// 地址：0xc051fff0
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_complete_request(int param_1)

{
  uint uVar1;
  char in_NG;
  char in_ZR;
  char in_CY;
  char in_OV;
  byte in_Q;

  disableIRQinterrupts();
  uVar1 = *(uint *)(param_1 + 0x30);
  *(uint *)(param_1 + 0x30) = uVar1 | 1;
  if ((int)(uVar1 << 0x1f) < 0) {
    return;
  }
  __blk_complete_request
            (param_1,(uint)(byte)(in_NG << 4 | in_ZR << 3 | in_CY << 2 | in_OV << 1 | in_Q) << 0x1b)
  ;
  return;
}
