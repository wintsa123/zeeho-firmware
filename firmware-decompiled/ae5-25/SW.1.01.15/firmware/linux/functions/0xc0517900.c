// 功能：功能未能确认；可见对 bio_advance 的调用。
// 名称：bio_trim
// 地址：0xc0517900
// 组件：Linux
// 反编译器：Ghidra 12.2

void bio_trim(int param_1,int param_2,int param_3,undefined4 param_4)

{
  ushort uVar1;

  if ((param_2 != 0) || (*(int *)(param_1 + 0x20) != param_3 * 0x200)) {
    uVar1 = *(ushort *)(param_1 + 0x10) & 0xfffd;
    *(ushort *)(param_1 + 0x10) = uVar1;
    bio_advance(param_1,param_2 << 9,param_3,uVar1,param_4);
    *(int *)(param_1 + 0x20) = param_3 * 0x200;
  }
  return;
}
