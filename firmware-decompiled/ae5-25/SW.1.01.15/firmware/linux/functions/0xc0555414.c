// 功能：接收并按规则处理特殊控制字符：IXON 的 START/STOP、ISIG 的 INTR/QUIT/SUSP、ICANON 的 ERASE/WERASE/KILL/EOF/EOL/NEXT 等，执行缓冲编辑、回显和信号发送
// 名称：n_tty_receive_char_special
// 地址：0xc0555414
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 n_tty_receive_char_special(int param_1,uint param_2)

{
  char cVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  int iVar11;
  uint uVar12;
  byte bVar13;

  if ((int)(*(uint *)(param_1 + 0x70) << 0x15) < 0) {
    if (*(byte *)(param_1 + 0x89) == param_2) {
      start_tty();
      process_echoes(param_1);
      return 0;
    }
    if (*(byte *)(param_1 + 0x8a) == param_2) {
      stop_tty();
      return 0;
    }
  }
  if (*(int *)(param_1 + 0x7c) << 0x1f < 0) {
    if (*(byte *)(param_1 + 0x81) == param_2) {
      n_tty_receive_signal_char(param_1,2,param_2);
      return 0;
    }
    if (*(byte *)(param_1 + 0x82) == param_2) {
      n_tty_receive_signal_char(param_1,3,param_2);
      return 0;
    }
    if (*(byte *)(param_1 + 0x8b) == param_2) {
      n_tty_receive_signal_char(param_1,0x14,param_2);
      return 0;
    }
  }
  puVar10 = *(uint **)(param_1 + 0x164);
  if (((*(byte *)(param_1 + 0x124) & 3) == 1) && ((*(uint *)(param_1 + 0x70) & 0xc00) == 0xc00)) {
    start_tty(param_1);
    process_echoes(param_1);
  }
  if (param_2 == 0xd) {
    if ((int)(*(uint *)(param_1 + 0x70) << 0x18) < 0) {
      return 0;
    }
    if ((*(uint *)(param_1 + 0x70) & 0x100) != 0) {
      param_2 = 10;
    }
  }
  else if ((param_2 == 10) && ((*(uint *)(param_1 + 0x70) & 0x40) != 0)) {
    param_2 = 0xd;
  }
  uVar7 = (uint)*(byte *)((int)puVar10 + 0x41);
  if (-1 < (int)(uVar7 << 0x1b)) {
LAB_c05554e4:
    iVar4 = *(int *)(param_1 + 0x7c);
LAB_c05554e6:
    if (iVar4 << 0x1c < 0) {
      if ((int)(uVar7 << 0x1e) < 0) {
        *(undefined1 *)((int)puVar10 + (puVar10[3] & 0xfff) + 0x1244) = 0x2f;
        puVar10[3] = puVar10[3] + 1;
        *(byte *)((int)puVar10 + 0x41) = *(byte *)((int)puVar10 + 0x41) & 0xfd;
      }
      if (param_2 == 10) {
        *(undefined1 *)((int)puVar10 + (puVar10[3] & 0xfff) + 0x1244) = 10;
        puVar10[3] = puVar10[3] + 1;
        commit_echoes(param_1);
      }
      else {
        if (puVar10[2] == *puVar10) {
          *(undefined1 *)((int)puVar10 + (puVar10[3] & 0xfff) + 0x1244) = 0xff;
          uVar7 = puVar10[3];
          puVar10[3] = uVar7 + 1;
          *(undefined1 *)((int)puVar10 + (uVar7 + 1 & 0xfff) + 0x1244) = 0x81;
          puVar10[3] = puVar10[3] + 1;
        }
        echo_char(param_2,param_1);
        commit_echoes(param_1);
      }
    }
    if (param_2 == 0xff) {
      uVar7 = *puVar10;
      if ((*(uint *)(param_1 + 0x70) & 8) != 0) {
        uVar6 = uVar7 & 0xfff;
        uVar7 = uVar7 + 1;
        *(undefined1 *)((int)puVar10 + uVar6 + 0x42) = 0xff;
      }
    }
    else {
      uVar7 = *puVar10;
    }
    *(char *)((int)puVar10 + (uVar7 & 0xfff) + 0x42) = (char)param_2;
    *puVar10 = uVar7 + 1;
    return 0;
  }
  if (*(byte *)(param_1 + 0x83) == param_2) {
    puVar10 = *(uint **)(param_1 + 0x164);
    uVar7 = *puVar10;
    uVar6 = puVar10[2];
    if (uVar7 == uVar6) goto LAB_c0555642;
    iVar4 = 0;
  }
  else {
    if (*(byte *)(param_1 + 0x84) != param_2) {
      if (*(byte *)(param_1 + 0x8f) == param_2) {
        if (*(int *)(param_1 + 0x7c) << 0x10 < 0) {
          puVar10 = *(uint **)(param_1 + 0x164);
          uVar7 = *puVar10;
          uVar6 = puVar10[2];
          if (uVar6 == uVar7) goto LAB_c0555642;
          goto LAB_c0555590;
        }
      }
      else if ((*(byte *)(param_1 + 0x90) == param_2) && (*(int *)(param_1 + 0x7c) << 0x10 < 0)) {
        *(byte *)((int)puVar10 + 0x41) = *(byte *)((int)puVar10 + 0x41) | 1;
        iVar4 = *(int *)(param_1 + 0x7c);
        if (iVar4 << 0x1c < 0) {
          if ((int)((uint)*(byte *)((int)puVar10 + 0x41) << 0x1e) < 0) {
            *(undefined1 *)((int)puVar10 + (puVar10[3] & 0xfff) + 0x1244) = 0x2f;
            puVar10[3] = puVar10[3] + 1;
            *(byte *)((int)puVar10 + 0x41) = *(byte *)((int)puVar10 + 0x41) & 0xfd;
            iVar4 = *(int *)(param_1 + 0x7c);
          }
          if (iVar4 << 0x16 < 0) {
            *(undefined1 *)((int)puVar10 + (puVar10[3] & 0xfff) + 0x1244) = 0x5e;
            uVar7 = puVar10[3];
            puVar10[3] = uVar7 + 1;
            *(undefined1 *)((int)puVar10 + (uVar7 + 1 & 0xfff) + 0x1244) = 8;
            puVar10[3] = puVar10[3] + 1;
            commit_echoes(param_1);
          }
        }
        return 1;
      }
      if ((*(byte *)(param_1 + 0x8d) == param_2) && ((~*(uint *)(param_1 + 0x7c) & 0x8008) == 0)) {
        uVar6 = puVar10[2];
        if ((int)(uVar7 << 0x1e) < 0) {
          *(undefined1 *)((int)puVar10 + (puVar10[3] & 0xfff) + 0x1244) = 0x2f;
          puVar10[3] = puVar10[3] + 1;
          *(byte *)((int)puVar10 + 0x41) = *(byte *)((int)puVar10 + 0x41) & 0xfd;
        }
        echo_char(param_2,param_1);
        *(undefined1 *)((int)puVar10 + (puVar10[3] & 0xfff) + 0x1244) = 10;
        puVar10[3] = puVar10[3] + 1;
        uVar7 = *puVar10 ^ uVar6;
        while ((uVar7 & 0xfff) != 0) {
          uVar7 = uVar6 & 0xfff;
          uVar6 = uVar6 + 1;
          echo_char(*(undefined1 *)((int)puVar10 + uVar7 + 0x42),param_1);
          uVar7 = *puVar10 ^ uVar6;
        }
        goto LAB_c0555642;
      }
      if (param_2 == 10) {
        if ((*(uint *)(param_1 + 0x7c) & 0x48) != 0) {
          *(undefined1 *)((int)puVar10 + (puVar10[3] & 0xfff) + 0x1244) = 10;
          puVar10[3] = puVar10[3] + 1;
          commit_echoes(param_1);
        }
      }
      else {
        if (*(byte *)(param_1 + 0x85) == param_2) {
          uVar7 = *puVar10;
          param_2 = 0;
          goto LAB_c055570e;
        }
        if (*(byte *)(param_1 + 0x8c) == param_2) {
          iVar4 = *(int *)(param_1 + 0x7c);
        }
        else {
          if (*(byte *)(param_1 + 0x91) != param_2) goto LAB_c05554e4;
          iVar4 = *(int *)(param_1 + 0x7c);
          if (-1 < iVar4 << 0x10) goto LAB_c05554e6;
        }
        if (iVar4 << 0x1c < 0) {
          if (puVar10[2] == *puVar10) {
            *(undefined1 *)((int)puVar10 + (puVar10[3] & 0xfff) + 0x1244) = 0xff;
            uVar7 = puVar10[3];
            puVar10[3] = uVar7 + 1;
            *(undefined1 *)((int)puVar10 + (uVar7 + 1 & 0xfff) + 0x1244) = 0x81;
            puVar10[3] = puVar10[3] + 1;
          }
          echo_char(param_2,param_1);
          commit_echoes(param_1);
        }
        if (param_2 == 0xff) {
          uVar7 = *puVar10;
          if (*(int *)(param_1 + 0x70) << 0x1c < 0) {
            uVar6 = uVar7 & 0xfff;
            uVar7 = uVar7 + 1;
            *(undefined1 *)((int)puVar10 + uVar6 + 0x42) = 0xff;
            *puVar10 = uVar7;
          }
          goto LAB_c055570e;
        }
      }
      uVar7 = *puVar10;
LAB_c055570e:
      _set_bit(uVar7 & 0xfff,puVar10 + 0x411);
      uVar7 = *puVar10;
      *(char *)((int)puVar10 + (uVar7 & 0xfff) + 0x42) = (char)param_2;
      *puVar10 = uVar7 + 1;
      puVar10[2] = *puVar10;
      kill_fasync(param_1 + 0x13c,0x1d,0x20001);
      __wake_up(param_1 + 0x14c,1,1);
      return 0;
    }
    puVar10 = *(uint **)(param_1 + 0x164);
    uVar7 = *puVar10;
    uVar6 = puVar10[2];
    if (uVar7 == uVar6) goto LAB_c0555642;
    if (*(byte *)(param_1 + 0x8f) == param_2) {
LAB_c0555590:
      iVar4 = 1;
    }
    else {
      if (-1 < (int)(*(uint *)(param_1 + 0x7c) << 0x1c)) {
        *puVar10 = uVar6;
        goto LAB_c0555642;
      }
      if ((*(uint *)(param_1 + 0x7c) & 0x830) != 0x830) {
        *puVar10 = uVar6;
        if ((int)((uint)*(byte *)((int)puVar10 + 0x41) << 0x1e) < 0) {
          *(undefined1 *)((int)puVar10 + (puVar10[3] & 0xfff) + 0x1244) = 0x2f;
          puVar10[3] = puVar10[3] + 1;
          *(byte *)((int)puVar10 + 0x41) = *(byte *)((int)puVar10 + 0x41) & 0xfd;
        }
        echo_char(*(undefined1 *)(param_1 + 0x84),param_1);
        if (*(int *)(param_1 + 0x7c) << 0x1a < 0) {
          *(undefined1 *)((int)puVar10 + (puVar10[3] & 0xfff) + 0x1244) = 10;
          puVar10[3] = puVar10[3] + 1;
        }
        goto LAB_c0555642;
      }
      iVar4 = 2;
    }
  }
  iVar11 = 0;
  while (((uVar7 ^ uVar6) & 0xfff) != 0) {
    uVar12 = uVar7;
    while( true ) {
      uVar9 = uVar12 - 1;
      uVar3 = (uint)*(byte *)((int)puVar10 + (uVar9 & 0xfff) + 0x42);
      if (((*(uint *)(param_1 + 0x70) & 0x4000) == 0) || ((uVar3 & 0xc0) != 0x80)) break;
      uVar12 = uVar9;
      if (((uVar9 ^ uVar6) & 0xfff) == 0) goto LAB_c055560e;
    }
    if (iVar4 == 1) {
      bVar13 = (&DAT_c06e3e60)[uVar3] & 7;
      if (((&DAT_c06e3e60)[uVar3] & 7) != 0) {
        bVar13 = 1;
      }
      if (uVar3 == 0x5f) {
        bVar13 = bVar13 | 1;
      }
      if (bVar13 == 0) {
        if (iVar11 != 0) break;
      }
      else {
        iVar11 = iVar11 + 1;
      }
      *puVar10 = uVar9;
      uVar8 = *(uint *)(param_1 + 0x7c);
      if ((uVar8 & 8) != 0) {
        if ((uVar8 & 0x400) != 0) goto LAB_c055595a;
LAB_c0555890:
        if (uVar3 == 9) {
          if (((uVar9 ^ uVar6) & 0xfff) == 0) {
            bVar2 = false;
            bVar13 = 0;
          }
          else {
            bVar13 = 0;
            do {
              uVar9 = uVar9 - 1;
              uVar7 = (uint)*(byte *)((int)puVar10 + (uVar9 & 0xfff) + 0x42);
              if (uVar7 == 9) {
                bVar2 = true;
                break;
              }
              if ((int)((uint)(byte)(&DAT_c06e3e60)[uVar7] << 0x1c) < 0) {
                if ((uVar8 & 0x200) != 0) {
                  bVar13 = bVar13 + 2;
                }
              }
              else if ((-1 < *(int *)(param_1 + 0x70) << 0x11) || ((uVar7 & 0xc0) != 0x80)) {
                bVar13 = bVar13 + 1;
              }
              bVar2 = false;
            } while (((uVar9 ^ uVar6) & 0xfff) != 0);
          }
          *(undefined1 *)((int)puVar10 + (puVar10[3] & 0xfff) + 0x1244) = 0xff;
          uVar7 = puVar10[3];
          puVar10[3] = uVar7 + 1;
          *(undefined1 *)((int)puVar10 + (uVar7 + 1 & 0xfff) + 0x1244) = 0x82;
          uVar7 = puVar10[3];
          bVar13 = bVar13 & 7;
          puVar10[3] = uVar7 + 1;
          if (bVar2) {
            bVar13 = bVar13 | 0x80;
          }
          *(byte *)((int)puVar10 + (uVar7 + 1 & 0xfff) + 0x1244) = bVar13;
        }
        else {
          if ((int)((uint)(byte)(&DAT_c06e3e60)[uVar3] << 0x1c) < 0) {
            if ((int)(uVar8 << 0x16) < 0) {
              *(undefined1 *)((int)puVar10 + (puVar10[3] & 0xfff) + 0x1244) = 8;
              uVar7 = puVar10[3];
              puVar10[3] = uVar7 + 1;
              *(undefined1 *)((int)puVar10 + (uVar7 + 1 & 0xfff) + 0x1244) = 0x20;
              uVar7 = puVar10[3];
              puVar10[3] = uVar7 + 1;
              *(undefined1 *)((int)puVar10 + (uVar7 + 1 & 0xfff) + 0x1244) = 8;
              uVar7 = puVar10[3] + 1;
              puVar10[3] = uVar7;
              if (*(int *)(param_1 + 0x7c) << 0x16 < 0) goto LAB_c05558dc;
            }
LAB_c055592e:
            uVar9 = *puVar10;
            goto LAB_c055590c;
          }
          uVar7 = puVar10[3];
LAB_c05558dc:
          *(undefined1 *)((int)puVar10 + (uVar7 & 0xfff) + 0x1244) = 8;
          uVar7 = puVar10[3];
          puVar10[3] = uVar7 + 1;
          *(undefined1 *)((int)puVar10 + (uVar7 + 1 & 0xfff) + 0x1244) = 0x20;
          uVar7 = puVar10[3];
          puVar10[3] = uVar7 + 1;
          *(undefined1 *)((int)puVar10 + (uVar7 + 1 & 0xfff) + 0x1244) = 8;
        }
        uVar9 = *puVar10;
        puVar10[3] = puVar10[3] + 1;
        goto LAB_c055590c;
      }
    }
    else {
      *puVar10 = uVar9;
      uVar8 = *(uint *)(param_1 + 0x7c);
      if ((uVar8 & 8) != 0) {
        if ((uVar8 & 0x400) != 0) {
LAB_c055595a:
          iVar5 = uVar7 - uVar9;
          if (-1 < (int)((uint)*(byte *)((int)puVar10 + 0x41) << 0x1e)) {
            *(undefined1 *)((int)puVar10 + (puVar10[3] & 0xfff) + 0x1244) = 0x5c;
            puVar10[3] = puVar10[3] + 1;
            *(byte *)((int)puVar10 + 0x41) = *(byte *)((int)puVar10 + 0x41) | 2;
          }
          echo_char(uVar3,param_1);
          if (iVar5 != 1) {
            uVar7 = puVar10[3];
            do {
              uVar9 = uVar9 + 1;
              cVar1 = *(char *)((int)puVar10 + (uVar9 & 0xfff) + 0x42);
              if (cVar1 == -1) {
                *(undefined1 *)((int)puVar10 + (uVar7 & 0xfff) + 0x1244) = 0xff;
                uVar7 = puVar10[3];
                puVar10[3] = uVar7 + 1;
                *(undefined1 *)((int)puVar10 + (uVar7 + 1 & 0xfff) + 0x1244) = 0xff;
                uVar7 = puVar10[3] + 1;
                puVar10[3] = uVar7;
              }
              else {
                *(char *)((int)puVar10 + (uVar7 & 0xfff) + 0x1244) = cVar1;
                uVar7 = puVar10[3] + 1;
                puVar10[3] = uVar7;
              }
              *(undefined1 *)((int)puVar10 + (uVar7 & 0xfff) + 0x1244) = 0xff;
              uVar7 = puVar10[3];
              puVar10[3] = uVar7 + 1;
              *(undefined1 *)((int)puVar10 + (uVar7 + 1 & 0xfff) + 0x1244) = 0x80;
              uVar7 = puVar10[3] + 1;
              puVar10[3] = uVar7;
            } while (uVar9 != iVar5 + (uVar12 - 2));
          }
          goto LAB_c055592e;
        }
        if ((uVar8 & 0x10) != 0 || iVar4 != 0) goto LAB_c0555890;
        echo_char(*(undefined1 *)(param_1 + 0x83),param_1);
        uVar6 = puVar10[2];
        uVar7 = *puVar10;
        break;
      }
LAB_c055590c:
      if (iVar4 == 0) {
        uVar6 = puVar10[2];
        uVar7 = uVar9;
        break;
      }
    }
    uVar6 = puVar10[2];
    uVar7 = uVar9;
  }
LAB_c055560e:
  if (((uVar6 == uVar7) && (*(int *)(param_1 + 0x7c) << 0x1c < 0)) &&
     ((int)((uint)*(byte *)((int)puVar10 + 0x41) << 0x1e) < 0)) {
    *(undefined1 *)((int)puVar10 + (puVar10[3] & 0xfff) + 0x1244) = 0x2f;
    puVar10[3] = puVar10[3] + 1;
    *(byte *)((int)puVar10 + 0x41) = *(byte *)((int)puVar10 + 0x41) & 0xfd;
  }
LAB_c0555642:
  commit_echoes(param_1);
  return 0;
}
