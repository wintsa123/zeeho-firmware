// 功能：功能未能确认；可见对 __close_fd 的调用。
// 名称：sys_close
// 地址：0xc0490a7c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint sys_close(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uStack_8;

  uStack_8 = param_4;
  uVar1 = __close_fd(*(undefined4 *)(*(int *)(((uint)&uStack_8 & 0xffffe000) + 0xc) + 0x330),param_1
                    );
  if (uVar1 + 0x201 < 2) {
    return 0xfffffffc;
  }
  if ((uVar1 & 0xfffffffd) == 0xfffffdfc) {
    uVar1 = 0xfffffffc;
  }
  return uVar1;
}
