// 功能：接收带状态标志的字符：按 flag 类型处理奇偶校验/break 错误，依据 IGNPAR、PARMRK、INPCK 决定丢弃、插入 0xff 0x00 标记或写入读缓冲
// 名称：n_tty_receive_char_flagged
// 地址：0xc0554990
// 组件：Linux
// 反编译器：Ghidra 12.2

void n_tty_receive_char_flagged(int param_1,undefined1 param_2,uint param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;

  if (param_3 < 4) {
    if (param_3 < 2) {
      if (param_3 != 1) goto LAB_c0554ab4;
      uVar5 = *(uint *)(param_1 + 0x70);
      if (-1 < (int)(uVar5 << 0x1f)) {
        if ((uVar5 & 2) != 0) {
          isig(2,param_1);
          return;
        }
        puVar4 = *(uint **)(param_1 + 0x164);
        uVar6 = *puVar4;
        if ((uVar5 & 8) != 0) {
          uVar3 = uVar6 + 1;
          uVar5 = uVar6 & 0xfff;
          uVar6 = uVar6 + 2;
          *(undefined1 *)((int)puVar4 + uVar5 + 0x42) = 0xff;
          *(undefined1 *)((int)puVar4 + (uVar3 & 0xfff) + 0x42) = 0;
        }
        *(undefined1 *)((int)puVar4 + (uVar6 & 0xfff) + 0x42) = 0;
        *puVar4 = uVar6 + 1;
      }
    }
    else {
      uVar5 = *(uint *)(param_1 + 0x70);
      puVar4 = *(uint **)(param_1 + 0x164);
      if (-1 < (int)(uVar5 << 0x1b)) {
        uVar5 = *puVar4;
        *(undefined1 *)((int)puVar4 + (uVar5 & 0xfff) + 0x42) = param_2;
        *puVar4 = uVar5 + 1;
        return;
      }
      if ((uVar5 & 4) == 0) {
        if ((uVar5 & 8) == 0) {
          uVar5 = *puVar4;
          *(undefined1 *)((int)puVar4 + (uVar5 & 0xfff) + 0x42) = 0;
          *puVar4 = uVar5 + 1;
        }
        else {
          uVar5 = *puVar4;
          *(undefined1 *)((int)puVar4 + (uVar5 & 0xfff) + 0x42) = 0xff;
          *(undefined1 *)((int)puVar4 + (uVar5 + 1 & 0xfff) + 0x42) = 0;
          *(undefined1 *)((int)puVar4 + (uVar5 + 2 & 0xfff) + 0x42) = param_2;
          *puVar4 = uVar5 + 3;
        }
      }
    }
  }
  else {
    if (param_3 != 4) {
LAB_c0554ab4:
      uVar1 = tty_driver_name(param_1);
      uVar2 = tty_name(param_1);
      printk(&DAT_c07644d8,uVar1,uVar2,param_3);
      return;
    }
    iVar7 = *(int *)(param_1 + 0x164);
    *(int *)(iVar7 + 0x3c) = *(int *)(iVar7 + 0x3c) + 1;
    if ((*(int *)(iVar7 + 0x38) + 0x7594 < 0) || (-30000 - *(int *)(iVar7 + 0x38) < 0)) {
      uVar1 = tty_driver_name(param_1);
      uVar2 = tty_name(param_1);
      printk(&DAT_c07644b8,uVar1,uVar2,*(undefined4 *)(iVar7 + 0x3c));
      *(undefined4 *)(iVar7 + 0x38) = 0xffff8ad0;
      *(undefined4 *)(iVar7 + 0x3c) = 0;
    }
  }
  return;
}
