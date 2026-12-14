// 功能：释放 loop 当前绑定的传输回调模块引用并清空 lo_crypt。
// 名称：loop_release_xfer
// 地址：0xc0590c1c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 loop_release_xfer(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0xc4);
  uVar1 = 0;
  if (iVar2 != 0) {
    uVar1 = 0;
    if (*(code **)(iVar2 + 0xc) != (code *)0x0) {
      uVar1 = (**(code **)(iVar2 + 0xc))();
    }
    *(undefined4 *)(param_1 + 0x1c) = 0;
    *(undefined4 *)(param_1 + 0xc4) = 0;
    module_put(*(undefined4 *)(iVar2 + 0x14));
  }
  return uVar1;
}
