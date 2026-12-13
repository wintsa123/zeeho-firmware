// 功能：功能未能确认；可见对 copy_process_part_0、init_idle 的调用。
// 名称：fork_idle
// 地址：0xc041e92c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint fork_idle(undefined4 param_1)

{
  uint uVar1;

  uVar1 = copy_process_part_0(0x100,0,0,0,&DAT_c0808f84,0,0);
  if (uVar1 < 0xfffff001) {
    *(undefined4 *)(uVar1 + 0x21c) = 0;
    *(undefined4 *)(uVar1 + 0x220) = 0;
    *(undefined **)(uVar1 + 0x224) = &DAT_c0808f84;
    *(undefined4 *)(uVar1 + 0x228) = 0;
    *(undefined4 *)(uVar1 + 0x22c) = 0;
    *(undefined **)(uVar1 + 0x230) = &DAT_c0808f84;
    *(undefined4 *)(uVar1 + 0x234) = 0;
    *(undefined4 *)(uVar1 + 0x238) = 0;
    *(undefined **)(uVar1 + 0x23c) = &DAT_c0808f84;
    init_idle(uVar1,param_1);
  }
  return uVar1;
}
