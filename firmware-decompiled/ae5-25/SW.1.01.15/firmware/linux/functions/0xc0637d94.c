// 功能：释放 BPF 程序：调用 bpf_prog_free 释放 JIT 映像/程序内存，再释放外层结构。
// 名称：__bpf_prog_release.part.0
// 地址：0xc0637d94
// 组件：Linux
// 反编译器：Ghidra 12.2

void __bpf_prog_release_part_0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x10);
  if (iVar1 != 0) {
    kfree(*(undefined4 *)(iVar1 + 4));
    kfree(iVar1);
    param_2 = extraout_r1;
    param_3 = extraout_r2;
  }
  bpf_prog_free(param_1,param_2,param_3,param_4);
  return;
}
