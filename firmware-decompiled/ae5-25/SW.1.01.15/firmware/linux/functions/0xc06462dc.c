// 功能：功能未能确认；netlink_create 附近 0xc0646304 存在 Thumb CSDB 编码，当前解码仍有停止指令，正文不完整。
// 名称：netlink_create
// 地址：0xc06462dc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

uint netlink_create(undefined4 param_1,undefined4 *param_2,uint param_3)

{
  uint uVar1;

  *param_2 = 1;
  if ((ushort)(*(short *)(param_2 + 1) - 2U) < 2) {
    if (param_3 < 0x20) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    uVar1 = 0x5c;
  }
  else {
    uVar1 = 0x5d;
  }
  return ~uVar1;
}
