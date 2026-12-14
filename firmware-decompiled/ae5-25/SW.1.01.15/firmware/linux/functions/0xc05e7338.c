// 功能：初始化 MT 槽位：按槽位数分配并清零数组，设置 ABS_MT_SLOT 与 ABS_MT_TRACKING_ID 轴范围，按 flags 配置指针模拟所需能力位与距离矩阵。
// 名称：input_mt_init_slots
// 地址：0xc05e7338
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 input_mt_init_slots(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  if (param_2 == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0xe8) != 0) {
    if (*(uint *)(*(int *)(param_1 + 0xe8) + 4) == param_2) {
      return 0;
    }
    return 0xffffffea;
  }
  iVar1 = __kmalloc(param_2 * 0x40 + 0x18,0x24080c0);
  if (iVar1 == 0) goto LAB_c05e747e;
  *(uint *)(iVar1 + 4) = param_2;
  *(uint *)(iVar1 + 0xc) = param_3;
  input_set_abs_params(param_1,0x2f,0,param_2 - 1,0,0);
  input_set_abs_params(param_1,0x39,0,0xffff,0,0);
  if ((param_3 & 3) != 0) {
    *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) | 2;
    *(uint *)(param_1 + 0x44) = *(uint *)(param_1 + 0x44) | 0x400;
    copy_abs(param_1,0,0x35);
    copy_abs(param_1,1,0x36);
    copy_abs(param_1,0x18,0x3a);
  }
  if ((int)(param_3 << 0x1f) < 0) {
    uVar3 = *(uint *)(param_1 + 0x44);
    if (param_2 < 3) {
      *(uint *)(param_1 + 0x44) = uVar3 | 0x2020;
LAB_c05e73b6:
      if (4 < param_2) {
        *(uint *)(param_1 + 0x44) = *(uint *)(param_1 + 0x44) | 0x100;
      }
    }
    else {
      *(uint *)(param_1 + 0x44) = uVar3 | 0x6020;
      if (param_2 != 3) {
        *(uint *)(param_1 + 0x44) = uVar3 | 0xe020;
        goto LAB_c05e73b6;
      }
    }
    *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) | 1;
  }
  if ((int)(param_3 << 0x1e) < 0) {
    *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) | 2;
  }
  if ((int)(param_3 << 0x1b) < 0) {
    *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) | 8;
  }
  if (-1 < (int)(param_3 << 0x1c)) {
LAB_c05e7404:
    uVar3 = 0;
    iVar2 = iVar1;
    do {
      uVar3 = uVar3 + 1;
      *(undefined4 *)(iVar2 + 0x3c) = 0xffffffff;
      iVar2 = iVar2 + 0x40;
    } while (param_2 != uVar3);
    *(int *)(param_1 + 0xe8) = iVar1;
    *(undefined4 *)(iVar1 + 0x10) = 1;
    return 0;
  }
  if (param_2 * param_2 >> 0x1e == 0) {
    iVar2 = __kmalloc(param_2 * param_2 * 4,0x24080c0);
    *(int *)(iVar1 + 0x14) = iVar2;
    if (iVar2 != 0) goto LAB_c05e7404;
  }
  else {
    *(undefined4 *)(iVar1 + 0x14) = 0;
  }
LAB_c05e747e:
  kfree(iVar1);
  return 0xfffffff4;
}
