// 功能：功能未能确认；检查条件 param_2 != 0。
// 名称：rfc_frame_crc
// 地址：0x27d6d0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0027d728) */

void rfc_frame_crc(int param_1,int param_2)

{
  int iVar1;

  if (param_2 != 0) {
    iVar1 = param_1 + -1;
    do {
      iVar1 = iVar1 + 1;
    } while (iVar1 != param_1 + (param_2 - 1U & 0xffff));
  }
  return;
}
