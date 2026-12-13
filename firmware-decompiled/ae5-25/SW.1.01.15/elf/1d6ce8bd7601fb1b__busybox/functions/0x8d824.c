// 功能：功能未能确认；检查条件 param_1 < 0x20000。
// 名称：FUN_0008d824
// 地址：0x8d824
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_0008d824(uint param_1)

{
  if (param_1 < 0x20000) {
    return (int)(uint)(byte)(&DAT_000c6dd1)
                            [((param_1 & 0xff) >> 3) +
                             (uint)(byte)(&DAT_000c6dd1)[param_1 >> 8] * 0x20] >> (param_1 & 7) & 1;
  }
  return (uint)(param_1 < 0x2fffe);
}
