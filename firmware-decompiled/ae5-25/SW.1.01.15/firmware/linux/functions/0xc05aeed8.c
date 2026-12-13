// 功能：功能未能确认；NAND的等待路径（nand_wait_ready），调用 _cond_resched。
// 名称：nand_wait_ready
// 地址：0xc05aeed8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05aef60) */
/* WARNING: Removing unreachable block (ram,0xc05aef6c) */
/* WARNING: Removing unreachable block (ram,0xc05aef7e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void nand_wait_ready(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_18;

  uStack_18 = param_4;
  if ((*(uint *)(((uint)&uStack_18 & 0xffffe000) + 4) & 0x1fff00) == 0 && _DAT_c083a4c4 == 0) {
    iVar1 = (**(code **)(param_1 + 0x264))(param_1);
    while (iVar1 == 0) {
      _cond_resched();
      iVar1 = (**(code **)(param_1 + 0x264))(param_1);
    }
  }
  else {
    iVar1 = 400;
    do {
      iVar2 = (**(code **)(param_1 + 0x264))(param_1);
      if (iVar2 != 0) {
        return;
      }
      (*DAT_c078d1b4)(0xccccb60);
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}
