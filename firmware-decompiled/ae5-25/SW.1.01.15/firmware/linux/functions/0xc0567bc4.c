// 功能：功能未能确认；可见对 disableIRQinterrupts、console_xoff_xon 的调用。
// 名称：sunplus_uart_irq
// 地址：0xc0567bc4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 sunplus_uart_irq(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint auStack_2c [2];

  disableIRQinterrupts();
  uVar4 = *(uint *)(param_2 + 0xb4);
  if (4 < uVar4) {
    return 1;
  }
  iVar2 = (&DAT_c0820ca4)[uVar4 * 6];
  if (*(int *)(iVar2 + 0x1c) << 0x1e < 0) {
    uVar3 = *(uint *)(iVar2 + 4);
    iVar2 = *(int *)(*(int *)(param_2 + 0x58) + 0x4c);
    do {
      uVar6 = uVar3 & 0xff;
      auStack_2c[0] = *(uint *)(&DAT_c0820ca4)[uVar4 * 6];
      if ((auStack_2c[0] & 0xfffffffd) == 0x11) {
        console_xoff_xon(uVar4,auStack_2c);
      }
      iVar5 = sysrqCheckState(auStack_2c[0] & 0xff,param_2);
      if (iVar5 == 0) {
        *(int *)(param_2 + 0x6c) = *(int *)(param_2 + 0x6c) + 1;
        uVar1 = 0;
        if ((uVar3 & 0x3c) == 0) {
LAB_c0567c82:
          if ((*(uint *)(param_2 + 0x54) & 0x10000) == 0) {
            if (*(int *)(param_2 + 0x8c) != 0) {
              if ((auStack_2c[0] != 0) && (-30000 - *(int *)(param_2 + 0x8c) < 0)) {
                handle_sysrq(auStack_2c[0]);
                uVar4 = *(uint *)(param_2 + 0xb4);
                *(undefined4 *)(param_2 + 0x8c) = 0;
                goto LAB_c0567cb4;
              }
              *(undefined4 *)(param_2 + 0x8c) = 0;
            }
            uart_insert_char(param_2,uVar6,8,auStack_2c[0],uVar1);
          }
          goto LAB_c0567cb0;
        }
        if (*(int *)(param_2 + 0xb4) != 0) {
          printk(&DAT_c0765574,*(int *)(param_2 + 0xb4),uVar6);
        }
        if ((uVar3 & 0x20) == 0) {
          if ((uVar3 & 4) == 0) {
            if ((uVar3 & 0x10) != 0) {
              if (*(int *)(param_2 + 0xb4) != 0) {
                printk(&DAT_c07655d4);
              }
              *(int *)(param_2 + 0x74) = *(int *)(param_2 + 0x74) + 1;
            }
            if ((uVar3 & 8) != 0) goto LAB_c0567e30;
LAB_c0567e44:
            if ((uVar6 & 0x10) == 0) {
              uVar1 = 0;
            }
            else {
              uVar1 = 2;
            }
          }
          else {
            if (*(int *)(param_2 + 0xb4) != 0) {
              printk(&DAT_c07655b0);
            }
            *(int *)(param_2 + 0x7c) = *(int *)(param_2 + 0x7c) + 1;
            if ((uVar3 & 8) != 0) {
LAB_c0567e30:
              if (*(int *)(param_2 + 0xb4) != 0) goto LAB_c0567ed0;
              *(int *)(param_2 + 0x78) = *(int *)(param_2 + 0x78) + 1;
              uVar4 = uVar3;
LAB_c0567e3e:
              if ((uVar4 & 4) == 0) goto LAB_c0567e44;
            }
            uVar1 = 3;
          }
          goto LAB_c0567c82;
        }
        iVar5 = *(int *)(param_2 + 0x58);
        uVar6 = uVar3 & 0xeb;
        *(int *)(param_2 + 0x80) = *(int *)(param_2 + 0x80) + 1;
        if (*(code **)(param_2 + 0x34) != (code *)0x0) {
          (**(code **)(param_2 + 0x34))(param_2);
        }
        if ((*(int *)(param_2 + 0x88) == 0) ||
           (uVar4 = *(uint *)(param_2 + 0xb4),
           (int)*(short *)(*(int *)(param_2 + 0x88) + 0x2a) != uVar4)) {
LAB_c0567dde:
          if (*(int *)(param_2 + 0x94) << 0x1d < 0) {
            do_SAK(*(undefined4 *)(iVar5 + 0x4c));
          }
          if ((uVar3 & 8) == 0) {
            uVar1 = 1;
          }
          else {
            if (*(int *)(param_2 + 0xb4) == 0) {
              *(int *)(param_2 + 0x78) = *(int *)(param_2 + 0x78) + 1;
            }
            else {
LAB_c0567ed0:
              printk(&DAT_c07655f8);
              *(int *)(param_2 + 0x78) = *(int *)(param_2 + 0x78) + 1;
              uVar4 = uVar6;
              if ((uVar3 & 0x20) == 0) goto LAB_c0567e3e;
            }
            uVar1 = 1;
          }
          goto LAB_c0567c82;
        }
        if (*(int *)(param_2 + 0x8c) != 0) {
          *(undefined4 *)(param_2 + 0x8c) = 0;
          goto LAB_c0567dde;
        }
        *(undefined4 *)(param_2 + 0x8c) = 0xffff8cc4;
      }
      else {
LAB_c0567cb0:
        uVar4 = *(uint *)(param_2 + 0xb4);
      }
LAB_c0567cb4:
    } while ((uVar4 < 5) &&
            (uVar3 = *(uint *)((&DAT_c0820ca4)[uVar4 * 6] + 4), (int)(uVar3 << 0x1e) < 0));
    tty_flip_buffer_push(*(undefined4 *)(iVar2 + 400));
    uVar4 = *(uint *)(param_2 + 0xb4);
    if (uVar4 == 0) goto LAB_c0567cca;
LAB_c0567d90:
    if (4 < uVar4) {
      return 1;
    }
    iVar2 = (&DAT_c0820ca4)[uVar4 * 6];
LAB_c0567cda:
    uVar3 = *(uint *)(iVar2 + 0x1c);
  }
  else {
    if (uVar4 == 0) {
LAB_c0567cca:
      if (DAT_c0820e8c == 0x13) {
        _DAT_f080091c = _DAT_f080091c & 0xffffffef;
        uVar4 = *(uint *)(param_2 + 0xb4);
        goto LAB_c0567d90;
      }
      iVar2 = (&DAT_c0820ca4)[uVar4 * 6];
      goto LAB_c0567cda;
    }
    uVar3 = *(uint *)(iVar2 + 0x1c);
  }
  if ((uVar3 & 0x11) == 0x11) {
    if (*(char *)(param_2 + 0x4c) == '\0') {
      iVar5 = *(int *)(param_2 + 0x58);
      iVar2 = *(int *)(iVar5 + 0xb4);
      if ((*(int *)(iVar5 + 0xb0) == iVar2) ||
         (((*(int *)(iVar5 + 0x4c) != 0 &&
           ((int)((uint)*(byte *)(*(int *)(iVar5 + 0x4c) + 0x124) << 0x1f) < 0)) ||
          (*(int *)(param_2 + 0x9c) != 0)))) {
LAB_c0567d70:
        sunplus_uart_ops_stop_tx(param_2);
        return 1;
      }
      do {
        sp_uart_put_char(uVar4,*(undefined1 *)(*(int *)(iVar5 + 0xac) + iVar2));
        *(uint *)(iVar5 + 0xb4) = *(int *)(iVar5 + 0xb4) + 1U & 0xfff;
        *(int *)(param_2 + 0x70) = *(int *)(param_2 + 0x70) + 1;
        iVar2 = *(int *)(iVar5 + 0xb4);
        if (*(int *)(iVar5 + 0xb0) == iVar2) goto LAB_c0567d60;
        uVar4 = *(uint *)(param_2 + 0xb4);
      } while (((uVar4 < 5) && ((*(uint *)((&DAT_c0820ca4)[uVar4 * 6] + 0x1c) & 0x10) != 0)) &&
              (*(int *)((&DAT_c0820ca4)[uVar4 * 6] + 4) << 0x1f < 0));
      if ((*(int *)(iVar5 + 0xb0) - iVar2 & 0xf00U) == 0) {
LAB_c0567d60:
        uart_write_wakeup(param_2);
        if (*(int *)(iVar5 + 0xb0) == *(int *)(iVar5 + 0xb4)) goto LAB_c0567d70;
      }
    }
    else {
      sp_uart_put_char(uVar4);
      *(undefined1 *)(param_2 + 0x4c) = 0;
      *(int *)(param_2 + 0x70) = *(int *)(param_2 + 0x70) + 1;
    }
  }
  return 1;
}
