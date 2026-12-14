// 功能：处理串口 ioctl：TIOCGSERIAL/TIOCSSERIAL、TIOCMIWAIT、TIOCGICOUNT 等，拷贝 serial_struct、配置端口、关闭/重启并读写 modem 计数。
// 名称：uart_ioctl
// 地址：0xc05666f8
// 组件：Linux
// 反编译器：Ghidra 12.2

uint uart_ioctl(int param_1,uint param_2,uint param_3)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  int iVar5;
  uint uVar6;
  uint uVar7;
  code *pcVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  char cVar15;
  byte in_Q;
  undefined8 uVar16;
  longlong lVar17;
  undefined1 auStack_a0 [4];
  uint uStack_9c;
  uint uStack_98;
  uint uStack_94;
  int iStack_90;
  int iStack_8c;
  uint uStack_88;
  uint uStack_84;
  uint uStack_80;
  uint uStack_7c;
  uint uStack_78;
  uint uStack_74;
  uint uStack_70;
  uint uStack_6c;
  uint auStack_64 [4];
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  ushort uStack_44;
  char cStack_42;
  uint uStack_40;
  ushort uStack_3c;
  uint uStack_38;
  ushort uStack_34;
  uint uStack_28;

  iVar9 = *(int *)(param_1 + 0x168);
  if (param_2 == 0x5453) {
    iVar11 = param_1 + 0x58;
    down_write(iVar11);
    iVar10 = capable(0x15);
    if (iVar10 == 0) {
      up_write(iVar11);
      return 0xffffffff;
    }
    iVar10 = mutex_lock_interruptible(iVar9 + 0x7c);
    if (iVar10 != 0) {
      up_write(iVar11);
      return 0xfffffe00;
    }
    if (*(uint *)(iVar9 + 0xc4) == 0) {
LAB_c0566bf4:
      mutex_unlock(iVar9 + 0x7c);
      up_write(param_1 + 0x58);
      return 0xfffffffb;
    }
    iVar10 = *(int *)(iVar9 + 0x5c) + *(int *)(iVar9 + 0x58);
    cVar15 = SBORROW4(iVar10,1);
    if (iVar10 != 1) goto LAB_c0566aec;
    uStack_9c = *(uint *)(iVar9 + 0xc4);
    uart_shutdown(param_1,iVar9);
    if (*(int *)(uStack_9c + 0xa8) == 0) {
LAB_c0566c8c:
      iVar10 = *(int *)(uStack_9c + 0xac);
    }
    else {
      iVar10 = *(int *)(uStack_9c + 0xac);
      if (*(code **)(iVar10 + 0x48) != (code *)0x0) {
        (**(code **)(iVar10 + 0x48))(uStack_9c);
        goto LAB_c0566c8c;
      }
    }
    if ((*(uint *)(uStack_9c + 0x94) & 0x80) == 0) {
      uVar4 = 1;
    }
    else {
      uVar4 = 3;
    }
    (**(code **)(iVar10 + 0x50))(uStack_9c,uVar4);
    bVar12 = (*(uint *)(iVar9 + 0x74) & 2) != 0;
    iVar10 = *(uint *)(iVar9 + 0x74) << 0x1f;
    bVar13 = iVar10 < 0;
    bVar14 = iVar10 == 0;
    uVar7 = extraout_r1_00;
    if (!bVar13) {
      uVar16 = uart_startup_part_0(param_1,iVar9,1);
      uVar7 = (uint)((ulonglong)uVar16 >> 0x20);
      uVar3 = (uint)uVar16;
      bVar13 = (int)uVar3 < 0;
      bVar14 = uVar3 == 0;
      bVar12 = true;
      cVar15 = '\0';
      if (!bVar14) {
        uVar3 = uVar3 & (int)uVar3 >> 0x1f;
        mutex_unlock(iVar9 + 0x7c);
        up_write(iVar11);
        goto LAB_c05669fc;
      }
    }
    uVar3 = (uint)(byte)(bVar13 << 4 | bVar14 << 3 | bVar12 << 2 | cVar15 << 1 | in_Q) << 0x1b;
    disableIRQinterrupts();
    *(uint *)(iVar9 + 0x74) = *(uint *)(iVar9 + 0x74) | 1;
LAB_c0566b4c:
    mutex_unlock(iVar9 + 0x7c,uVar7,uVar3);
    up_write(param_1 + 0x58);
    return 0;
  }
  if (param_2 < 0x5454) {
    if (param_2 == 0x541e) {
      iVar9 = uart_get_info(iVar9,auStack_64);
      if (iVar9 < 0) {
        return 0xfffffffb;
      }
      uVar7 = *(uint *)(((uint)auStack_a0 & 0xffffe000) + 8);
      if (param_3 < 0xffffffc4 && param_3 + 0x3c <= uVar7) {
        uVar7 = 0;
      }
      if (uVar7 != 0) {
        return 0xfffffff2;
      }
      iVar9 = arm_copy_to_user(param_3,auStack_64,0x3c);
      if (iVar9 == 0) {
        return 0;
      }
      return 0xfffffff2;
    }
    if (param_2 == 0x541f) {
      iVar10 = param_1 + 0x58;
      down_write(iVar10);
      uVar7 = *(uint *)(((uint)auStack_a0 & 0xffffe000) + 8);
      if (param_3 < 0xffffffc4 && param_3 + 0x3c <= uVar7) {
        uVar7 = 0;
      }
      if (uVar7 != 0) {
        puVar1 = auStack_64;
        uStack_98 = 0x3c;
LAB_c0566bcc:
        __memzero(puVar1,uStack_98);
        up_write(iVar10);
        return 0xfffffff2;
      }
      uStack_98 = arm_copy_from_user(auStack_64,param_3,0x3c);
      puVar1 = (uint *)((0x3c - uStack_98) + (int)auStack_64);
      if (uStack_98 != 0) goto LAB_c0566bcc;
      iVar11 = iVar9 + 0x7c;
      mutex_lock(iVar11);
      puVar1 = *(uint **)(iVar9 + 0xc4);
      if (puVar1 == (uint *)0x0) goto LAB_c0566bf4;
      uStack_88 = auStack_64[2];
      iStack_90 = __msecs_to_jiffies((uint)uStack_44 * 10);
      if (uStack_3c == 0xffff) {
        iStack_8c = 0xffff;
      }
      else {
        iStack_8c = __msecs_to_jiffies((uint)uStack_3c * 10);
      }
      uStack_94 = puVar1[0x25];
      if ((uStack_94 & 0x20000000) == 0) {
        uStack_98 = (uint)(auStack_64[3] != puVar1[0xf]);
        uStack_7c = uStack_98;
        if ((((uStack_88 == *puVar1) && (uStack_38 == puVar1[0x2f])) &&
            (uStack_40 == (byte)puVar1[0x32])) &&
           (((cStack_42 == *(char *)((int)puVar1 + 0x4e) &&
             (uStack_34 == *(byte *)((int)puVar1 + 0x4d))) && (auStack_64[0] == puVar1[0x2a])))) {
          uStack_9c = uStack_54;
          uStack_84 = puVar1[0x2c];
          uStack_80 = uStack_94 & 0x20000000;
          iVar2 = capable(0x15);
          if (iVar2 == 0) {
            if (uStack_98 != 0) goto LAB_c0566b76;
            goto LAB_c0566960;
          }
          uStack_78 = 0;
          uVar7 = uStack_80;
        }
        else {
          uStack_9c = uStack_54;
          uStack_84 = puVar1[0x2c];
          iVar2 = capable(0x15);
          if (iVar2 == 0) goto LAB_c0566b76;
          uStack_78 = 1;
          uVar7 = 1;
        }
LAB_c05667fa:
        if (*(code **)(puVar1[0x2b] + 0x54) == (code *)0x0) {
          uVar3 = 0;
        }
        else {
          uStack_80 = uVar7;
          uVar3 = (**(code **)(puVar1[0x2b] + 0x54))(puVar1,auStack_64);
          uVar7 = uStack_80;
        }
        if (((0xff < (int)auStack_64[3]) || ((int)auStack_64[3] < 0)) || ((int)uStack_48 < 0x2580))
        {
          mutex_unlock(iVar11);
          up_write(iVar10);
          return 0xffffffea;
        }
        if (uVar3 == 0) {
          if (uVar7 != 0 || uStack_98 != 0) {
            if (1 < *(int *)(iVar9 + 0x5c) + *(int *)(iVar9 + 0x58)) {
LAB_c0566aec:
              mutex_unlock(iVar9 + 0x7c);
              up_write(param_1 + 0x58);
              return 0xfffffff0;
            }
            uart_shutdown(param_1,iVar9);
            if (uStack_78 != 0) {
              uStack_80 = *puVar1;
              uStack_98 = puVar1[0x2a];
              uStack_78 = puVar1[0x2f];
              uStack_74 = (uint)(byte)puVar1[0x32];
              uStack_70 = (uint)*(byte *)((int)puVar1 + 0x4e);
              uStack_6c = (uint)*(byte *)((int)puVar1 + 0x4d);
              if ((uStack_98 != 0) && (*(code **)(puVar1[0x2b] + 0x48) != (code *)0x0)) {
                (**(code **)(puVar1[0x2b] + 0x48))(puVar1);
              }
              *puVar1 = uStack_88;
              puVar1[0x2a] = auStack_64[0];
              *(undefined1 *)(puVar1 + 0x32) = (undefined1)uStack_40;
              *(char *)((int)puVar1 + 0x4e) = cStack_42;
              *(undefined1 *)((int)puVar1 + 0x4d) = (undefined1)uStack_34;
              puVar1[0x2f] = uStack_38;
              if (((auStack_64[0] != 0) && (*(code **)(puVar1[0x2b] + 0x4c) != (code *)0x0)) &&
                 (uVar3 = (**(code **)(puVar1[0x2b] + 0x4c))(puVar1), uVar3 != 0)) {
                puVar1[0x2a] = uStack_98;
                *puVar1 = uStack_80;
                *(char *)(puVar1 + 0x32) = (char)uStack_74;
                *(char *)((int)puVar1 + 0x4e) = (char)uStack_70;
                *(char *)((int)puVar1 + 0x4d) = (char)uStack_6c;
                puVar1[0x2f] = uStack_78;
                if (uStack_98 != 0) {
                  iVar2 = (**(code **)(puVar1[0x2b] + 0x4c))(puVar1);
                  if (iVar2 != 0) {
                    puVar1[0x2a] = 0;
                    mutex_unlock(iVar11);
                    up_write(iVar10);
                    return 0xfffffff0;
                  }
                  goto LAB_c0566aec;
                }
                goto LAB_c05669f0;
              }
            }
          }
          if (uStack_7c != 0) {
            puVar1[0xf] = auStack_64[3];
          }
          if (-1 < (int)(puVar1[0x25] << 2)) {
            puVar1[0x11] = uStack_48 << 4;
          }
          puVar1[0x25] = puVar1[0x25] & 0xfffe8000 | uStack_9c & 0x17fff;
          puVar1[0x2c] = uStack_4c;
          *(int *)(iVar9 + 0x98) = iStack_90;
          *(int *)(iVar9 + 0x9c) = iStack_8c;
          if (uStack_50 != 0) {
            puVar1[0x12] = uStack_50;
          }
          uVar3 = puVar1[0x25];
          uVar7 = *(byte *)(iVar9 + 0x78) & 0xfffffffd | (uVar3 >> 0xd & 1) << 1;
          *(char *)(iVar9 + 0x78) = (char)uVar7;
          uVar3 = uVar3 >> 0xd;
          goto LAB_c05669be;
        }
      }
      else {
        uStack_9c = uStack_54;
        uStack_84 = puVar1[0x2c];
        iVar2 = capable(0x15);
        if (iVar2 != 0) {
          uVar7 = 0;
          uStack_7c = 0;
          uStack_78 = 0;
          goto LAB_c05667fa;
        }
LAB_c0566960:
        if ((((uStack_48 != puVar1[0x11] >> 4) || (iStack_90 != *(int *)(iVar9 + 0x98))) ||
            ((*(int *)(iVar9 + 0x9c) != iStack_8c ||
             ((uStack_50 != 0 && (uStack_50 != puVar1[0x12])))))) ||
           (((uStack_9c ^ uStack_94) & 0xffffcfcf) != 0)) {
LAB_c0566b76:
          mutex_unlock(iVar11);
          up_write(iVar10);
          return 0xffffffff;
        }
        uVar7 = 0x3030;
        puVar1[0x25] = puVar1[0x25] & 0xffffcfcf | uStack_9c & 0x3030;
        puVar1[0x2c] = uStack_4c;
        uVar3 = uStack_4c;
LAB_c05669be:
        if (puVar1[0x2a] == 0) goto LAB_c0566b4c;
        iVar2 = *(int *)(iVar9 + 0x74) << 0x1f;
        if (iVar2 < 0) {
          uVar7 = puVar1[0x25];
          if ((((uStack_94 ^ uVar7) & 0x1030) != 0) || (uVar3 = puVar1[0x2c], uVar3 != uStack_84)) {
            if ((uVar7 & 0x1030) != 0) {
              uVar7 = puVar1[0x31];
              iVar2 = *(int *)(((uint)auStack_a0 & 0xffffe000) + 0xc);
              uVar4 = tty_name(*(undefined4 *)(iVar9 + 0x4c));
              dev_notice(uVar7,"%s sets custom speed on %s. This is deprecated.\n",iVar2 + 0x30c,
                         uVar4);
            }
            uart_change_speed(param_1,iVar9);
            mutex_unlock(iVar11);
            up_write(iVar10);
            return 0;
          }
          goto LAB_c0566b4c;
        }
        bVar12 = (*(uint *)(iVar9 + 0x74) & 2) != 0;
        iVar5 = *(uint *)(iVar9 + 0x74) << 0x1f;
        bVar14 = iVar5 == 0;
        bVar13 = true;
        if (iVar5 < 0) {
LAB_c0566cd6:
          disableIRQinterrupts();
          *(uint *)(iVar9 + 0x74) = *(uint *)(iVar9 + 0x74) | 1;
          mutex_unlock(iVar11,iVar2,
                       (uint)(byte)(bVar13 << 4 | bVar14 << 3 | bVar12 << 2 | in_Q) << 0x1b);
          up_write(iVar10);
          return 0;
        }
        uVar16 = uart_startup_part_0(param_1,iVar9,1);
        iVar2 = (int)((ulonglong)uVar16 >> 0x20);
        uVar7 = (uint)uVar16;
        uVar3 = uVar7 & (int)uVar7 >> 0x1f;
        bVar13 = (int)uVar7 < 0;
        bVar12 = true;
        bVar14 = true;
        if (uVar7 == 0) goto LAB_c0566cd6;
      }
LAB_c05669f0:
      mutex_unlock(iVar11);
      up_write(iVar10);
LAB_c05669fc:
      if (uVar3 != 0xfffffdfd) {
        return uVar3;
      }
      goto LAB_c0566a08;
    }
    if (*(int *)(param_1 + 0x114) << 0x1e < 0) {
      return 0xfffffffb;
    }
  }
  else {
    if (param_2 - 0x5454 < 2) {
      return 0;
    }
LAB_c0566a08:
    if (*(int *)(param_1 + 0x114) << 0x1e < 0) {
      return 0xfffffffb;
    }
    if ((param_2 == 0x545c) && (uVar7 = uart_wait_modem_status(iVar9,param_3), uVar7 != 0xfffffdfd))
    {
      return uVar7;
    }
  }
  mutex_lock(iVar9 + 0x7c);
  uVar7 = *(uint *)(iVar9 + 0xc4);
  if ((uVar7 == 0) || (*(int *)(param_1 + 0x114) << 0x1e < 0)) {
    lVar17 = CONCAT44(extraout_r1,0xfffffffb);
    goto LAB_c0566a8a;
  }
  if (param_2 == 0x542f) {
    uStack_9c = uVar7;
    if (*(int *)(uVar7 + 0x38) != 0) {
      uVar3 = *(uint *)(((uint)auStack_a0 & 0xffffe000) + 8);
      if (param_3 < 0xffffffe0 && param_3 + 0x20 <= uVar3) {
        uVar3 = 0;
      }
      if (uVar3 == 0) {
        iVar10 = arm_copy_from_user(auStack_64,param_3,0x20);
        if (iVar10 == 0) {
          disableIRQinterrupts();
          lVar17 = (**(code **)(uStack_9c + 0x38))(uStack_9c,auStack_64);
          if ((int)lVar17 != 0) goto LAB_c0566a8a;
          uVar6 = *(uint *)(((uint)auStack_a0 & 0xffffe000) + 8);
          uVar7 = param_3 + 0x20;
          uVar3 = uVar7;
          if (param_3 < 0xffffffe0) {
            uVar3 = (uVar7 - uVar6) - 1;
          }
          if (param_3 < 0xffffffe0 && uVar7 <= uVar6) {
            uVar6 = 0;
          }
          if (uVar6 == 0) {
            uVar16 = arm_copy_to_user(param_3,uStack_9c + 0xd8,0x20);
            uVar3 = (uint)((ulonglong)uVar16 >> 0x20);
            lVar17 = (ulonglong)uVar3 << 0x20;
            if ((int)uVar16 == 0) goto LAB_c0566a8a;
          }
          goto LAB_c0566dbe;
        }
        puVar1 = (uint *)((int)&uStack_44 - iVar10);
      }
      else {
        puVar1 = auStack_64;
        iVar10 = 0x20;
      }
      __memzero(puVar1,iVar10);
      uVar3 = extraout_r1_01;
LAB_c0566dbe:
      lVar17 = CONCAT44(uVar3,0xfffffff2);
      goto LAB_c0566a8a;
    }
  }
  else {
    if (param_2 == 0x5459) {
      uStack_9c = uVar7;
      uVar7 = (*(code *)**(undefined4 **)(uVar7 + 0xac))(uVar7);
      if ((*(char *)(uStack_9c + 0x4c) != '\0') ||
         (((*(int *)(iVar9 + 0xb0) - *(int *)(iVar9 + 0xb4) & 0xfffU) != 0 &&
          (((iVar10 = *(int *)(*(int *)(uStack_9c + 0x58) + 0x4c), iVar10 == 0 ||
            (-1 < (int)((uint)*(byte *)(iVar10 + 0x124) << 0x1f))) &&
           (*(int *)(uStack_9c + 0x9c) == 0)))))) {
        uVar7 = uVar7 & 0xfffffffe;
      }
      lVar17 = __put_user_4(param_3,*(int *)(((uint)auStack_a0 & 0xffffe000) + 8) + -1,uVar7);
      goto LAB_c0566a8a;
    }
    if (param_2 == 0x542e) {
      disableIRQinterrupts();
      auStack_64[0] = *(uint *)(uVar7 + 0xd8);
      auStack_64[1] = *(undefined4 *)(uVar7 + 0xdc);
      auStack_64[2] = *(uint *)(uVar7 + 0xe0);
      auStack_64[3] = *(uint *)(uVar7 + 0xe4);
      uStack_54 = *(uint *)(uVar7 + 0xe8);
      uVar3 = *(uint *)(uVar7 + 0xec);
      uStack_4c = *(uint *)(uVar7 + 0xf0);
      uStack_48 = *(uint *)(uVar7 + 0xf4);
      uVar7 = *(uint *)(((uint)auStack_a0 & 0xffffe000) + 8);
      if (param_3 < 0xffffffe0 && param_3 + 0x20 <= uVar7) {
        uVar7 = 0;
      }
      uStack_50 = uVar3;
      if (uVar7 == 0) {
        uVar16 = arm_copy_to_user(param_3,auStack_64,0x20);
        uVar3 = (uint)((ulonglong)uVar16 >> 0x20);
        if ((int)uVar16 == 0) {
          lVar17 = (ulonglong)uVar3 << 0x20;
          goto LAB_c0566a8a;
        }
      }
      goto LAB_c0566dbe;
    }
    pcVar8 = *(code **)(*(int *)(uVar7 + 0xac) + 0x58);
    if (pcVar8 != (code *)0x0) {
      lVar17 = (*pcVar8)(uVar7,param_2,param_3);
      goto LAB_c0566a8a;
    }
  }
  lVar17 = CONCAT44(extraout_r1,0xfffffdfd);
LAB_c0566a8a:
  mutex_unlock(iVar9 + 0x7c,(int)((ulonglong)lVar17 >> 0x20));
  return (uint)lVar17;
}
