// 功能：复制用户提供的浮点寄存器和异常控制信息，恢复线程 VFP 状态。
// 名称：vfp_restore_user_hwstate
// 地址：0xc040a014
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 vfp_restore_user_hwstate(void *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined1 auStack_90 [128];

  uVar3 = (uint)(auStack_90 + 0x80) & 0xffffe000;
  if (_DAT_c0836040 == (void *)(uVar3 + 0xf8)) {
    _DAT_c0836040 = (void *)0x0;
  }
  mmiocpy((void *)(uVar3 + 0xf8),param_1,0x100);
  uVar4 = *(undefined4 *)((int)param_1 + 0x100);
  uVar1 = param_2[1];
  uVar2 = param_2[2];
  *(uint *)(uVar3 + 0x1f8) = *param_2 & 0x6fffffff | 0x40000000;
  *(undefined4 *)(uVar3 + 0x1fc) = uVar4;
  *(uint *)(uVar3 + 0x200) = uVar1;
  *(uint *)(uVar3 + 0x204) = uVar2;
  return 0;
}
