// 功能：关闭 hidraw 文件：从 hidraw_dev 打开链表移除并释放 hidraw_list，递减打开计数，归零后调用 drop_ref。
// 名称：hidraw_release
// 地址：0xc060ce54
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 hidraw_release(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  char in_NG;
  char in_ZR;
  char in_CY;
  char in_OV;
  byte in_Q;

  uVar4 = *(uint *)(param_1 + 0x2c);
  iVar3 = *(int *)(param_2 + 0x78);
  mutex_lock(&DAT_c082dce4);
  disableIRQinterrupts();
  piVar2 = *(int **)(iVar3 + 0x214);
  iVar1 = *(int *)(iVar3 + 0x210);
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  *(undefined4 *)(iVar3 + 0x210) = 0x100;
  *(undefined4 *)(iVar3 + 0x214) = 0x200;
  kfree(iVar3,(uint)(byte)(in_NG << 4 | in_ZR << 3 | in_CY << 2 | in_OV << 1 | in_Q) << 0x1b);
  iVar1 = *(int *)(*(int *)(&DAT_c084b0b8 + (uVar4 & 0xfffff) * 4) + 8) + -1;
  *(int *)(*(int *)(&DAT_c084b0b8 + (uVar4 & 0xfffff) * 4) + 8) = iVar1;
  if (iVar1 == 0) {
    drop_ref_part_0();
  }
  mutex_unlock(&DAT_c082dce4);
  return 0;
}
