// 功能：按字节拼接 HFP AT 响应行：遇到 CR/LF 标记一行完成，缓冲超 0xfe 时复位，特殊处理 "ATD" 后自动补等号。
// 名称：hfp_parse
// 地址：0x685f0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void hfp_parse(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;

  if (param_2 != 0x20) {
    if (param_2 == 10 || param_2 == 0xd) {
      if (*(short *)(param_1 + 0x254) == 0) {
        *(undefined4 *)(param_1 + 0x34) = 0;
        return;
      }
      *(undefined4 *)(param_1 + 0x34) = 1;
      return;
    }
    uVar1 = (uint)*(ushort *)(param_1 + 0x254);
    if (0xfe < uVar1) {
      *(undefined4 *)(param_1 + 0x34) = 0;
      *(undefined2 *)(param_1 + 0x254) = 0;
      return;
    }
    uVar2 = uVar1 + 1 & 0xffff;
    *(short *)(param_1 + 0x254) = (short)(uVar1 + 1);
    *(char *)(uVar1 + param_1 + 0x154) = (char)param_2;
    if (uVar2 == 3) {
      if (((*(char *)(param_1 + 0x154) == 'A') && (*(char *)(param_1 + 0x155) == 'T')) &&
         (*(char *)(param_1 + 0x156) == 'D')) {
        uVar2 = 4;
        *(undefined2 *)(param_1 + 0x254) = 4;
        *(undefined1 *)(param_1 + 0x157) = 0x3d;
      }
      else {
        uVar2 = 3;
      }
    }
    *(undefined1 *)(param_1 + uVar2 + 0x154) = 0;
  }
  return;
}
