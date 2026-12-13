// 功能：处理 AvStreamMtuSizeInd。
// 名称：handleAvStreamMtuSizeInd
// 地址：0x11879c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleAvStreamMtuSizeInd(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;

  iVar2 = __stack_chk_guard;
  handleA2dpStreamMtuSizeInd(param_2);
  uVar1 = *(ushort *)((uint)*(byte *)(param_1 + 0x10) * 0x30 + param_1 + 0x3c);
  if ((uVar1 == 0) || (*(ushort *)(param_2 + 4) < uVar1)) {
    *(ushort *)((uint)*(byte *)(param_1 + 0x10) * 0x30 + param_1 + 0x3c) = *(ushort *)(param_2 + 4);
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
