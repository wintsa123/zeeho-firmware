// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0032b4aa
// 地址：0x32b4aa
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0032b4aa(int param_1)

{
  byte bVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined1 *puVar10;
  int unaff_r4;
  undefined4 uVar11;
  int unaff_r6;
  bool bVar12;
  undefined4 uStack00000020;
  undefined4 uStack00000024;
  undefined2 in_stack_00000028;
  undefined1 uStack00000086;
  undefined1 uStack00000087;
  undefined4 uStack00000088;
  undefined4 in_stack_0000008c;
  undefined1 in_stack_00000090;
  undefined1 uStack000000eb;
  undefined1 uStack000000ec;
  undefined4 in_stack_00000100;
  undefined4 in_stack_00000104;

  if (param_1 == 0xb3) {
    iVar4 = FUN_00327b44();
    if (iVar4 < 1) {
      return;
    }
    FUN_00328010(**(undefined4 **)(unaff_r6 + -0x53960000),0x773ab4d1,0xaa06b4cb);
    return;
  }
  iVar4 = FUN_00327ce0();
  if (iVar4 == 0xb4) {
    FUN_003279f8(&uStack00000088,0,100);
    iVar4 = 0;
LAB_0032b62a:
    if (DAT_7382b6b7 == '\0') {
      if (unaff_r4 != 0) {
        bVar12 = unaff_r4 != 0;
        iVar5 = unaff_r4;
        if (bVar12) {
          iVar5 = unaff_r4 - iVar4;
        }
        if ((!bVar12 || unaff_r4 == iVar4) || iVar5 < 0 != (bVar12 && SBORROW4(unaff_r4,iVar4)))
        goto LAB_0032baa4;
      }
      iVar4 = iVar4 + 1;
      FUN_003279f8(&uStack00000088,0,100);
      iVar5 = FUN_00327674(0x773ab507,0);
      if ((iVar5 == -1) && (iVar7 = FUN_00327b48(), 0 < iVar7)) {
        FUN_00328010(**(undefined4 **)(unaff_r6 + -0x53960000),0xa922b52d,0x991ab527);
      }
      FUN_00327b8c(iVar5,&uStack00000088,100);
      FUN_00327f38(iVar5);
      if ((uStack00000088 & 0xff) == 0) goto LAB_0032b5fe;
      iVar4 = FUN_00327d28(&uStack00000088);
      if (*(char *)((int)&uStack00000088 + iVar4 + -1) == '\n') {
        *(undefined1 *)((int)&uStack00000088 + iVar4 + -1) = 0;
      }
      for (uVar8 = 0; uVar9 = FUN_00327d28(&uStack00000088), uVar8 < uVar9; uVar8 = uVar8 + 1) {
        cVar2 = *(char *)((int)&uStack00000088 + uVar8);
        if ((byte)(cVar2 + 0x9fU) < 0x1a) {
          bVar12 = true;
        }
        else if ((byte)(cVar2 + 0xbfU) < 0x1a) {
          bVar12 = true;
        }
        else if ((byte)(cVar2 - 0x30U) < 10) {
          bVar12 = true;
        }
        else {
          bVar12 = false;
        }
        if (!bVar12) {
          iVar4 = FUN_00327b44();
          if (iVar4 < 1) {
            return;
          }
          FUN_00328010(**(undefined4 **)(unaff_r6 + -0x53960000),0x73e6b5b5,0xa922b5af);
          return;
        }
      }
      FUN_00327e20(0x73e6b653,&uStack00000088);
      iVar4 = FUN_00327b44();
      if (0 < iVar4) {
        FUN_00328010(**(undefined4 **)(unaff_r6 + -0x53960000),0xa8b8b5fd,0x7698b681,0xa8e2b5fb);
      }
    }
    goto LAB_0032baa4;
  }
  iVar4 = FUN_00327ce0();
  if (iVar4 == 0xb5) {
    FUN_003279f4(&uStack00000088,0,100);
    iVar4 = 0;
    while (DAT_7312b727 == '\0') {
      if (unaff_r4 != 0) {
        bVar12 = unaff_r4 != 0;
        iVar5 = unaff_r4;
        if (bVar12) {
          iVar5 = unaff_r4 - iVar4;
        }
        if ((!bVar12 || unaff_r4 == iVar4) || iVar5 < 0 != (bVar12 && SBORROW4(unaff_r4,iVar4)))
        break;
      }
      iVar4 = iVar4 + 1;
      FUN_003279f4(&uStack00000088,0,100);
      iVar5 = FUN_00327b44();
      if (0 < iVar5) {
                    /* WARNING: Subroutine does not return */
        FUN_0032800c(**(undefined4 **)(unaff_r6 + 0x6640005),0x7562b68f,0x7562b689);
      }
      FUN_00327af0("izeof");
    }
  }
  else {
    iVar4 = FUN_00327ce0();
    if (iVar4 == 0xb7) {
      FUN_003279f4(&uStack00000024,0,100);
      FUN_003279f8(&uStack00000088,0,100);
      iVar4 = 0;
      while (DAT_a5cab941 == '\0') {
        if (unaff_r4 != 0) {
          bVar12 = unaff_r4 != 0;
          iVar5 = unaff_r4;
          if (bVar12) {
            iVar5 = unaff_r4 - iVar4;
          }
          if ((!bVar12 || unaff_r4 == iVar4) || iVar5 < 0 != (bVar12 && SBORROW4(unaff_r4,iVar4)))
          break;
        }
        iVar4 = iVar4 + 1;
        FUN_003279f8(&uStack00000024,0,100);
        iVar5 = FUN_00327674(0x75d2b703,0);
        if (iVar5 == -1) {
          iVar5 = FUN_00327b48();
          if (0 < iVar5) {
            FUN_00328010(**(undefined4 **)(unaff_r6 + -0x53960000),0xa728b71d,0x972ab717);
          }
          FUN_00327af4("izeof");
        }
        else {
          FUN_00327b90(iVar5,&uStack00000024,100);
          FUN_00327f34(iVar5);
          if ((uStack00000024 & 0xff) == 0) {
            iVar5 = FUN_00327b48();
            if (0 < iVar5) {
              FUN_00328010(**(undefined4 **)(unaff_r6 + -0x53960000),0x7104b89d,0xa63ab897);
            }
            FUN_00327af4("izeof");
          }
          else {
            iVar5 = FUN_00327d24(&uStack00000024);
            if (*(char *)((int)&uStack00000024 + iVar5 + -1) == '\n') {
              *(undefined1 *)((int)&uStack00000024 + iVar5 + -1) = 0;
            }
            for (uVar8 = 0; uVar9 = FUN_00327d24(&uStack00000024), uVar8 < uVar9; uVar8 = uVar8 + 1)
            {
              cVar2 = *(char *)((int)&uStack00000024 + uVar8);
              if ((byte)(cVar2 + 0x9fU) < 0x1a) {
                bVar12 = true;
              }
              else if ((byte)(cVar2 + 0xbfU) < 0x1a) {
                bVar12 = true;
              }
              else if ((byte)(cVar2 - 0x30U) < 10) {
                bVar12 = true;
              }
              else {
                bVar12 = false;
              }
              if (!bVar12) {
                iVar4 = FUN_00327b48();
                if (0 < iVar4) {
                    /* WARNING: Subroutine does not return */
                  FUN_0032800c(**(undefined4 **)(unaff_r6 + 0x6640005),0x74c6b7af,0x74c6b7a9);
                }
                return;
              }
            }
            if ((uStack00000088 & 0xff) == 0) {
              FUN_00327e24(&uStack00000088,&uStack00000024);
              iVar5 = FUN_00327b48();
              if (1 < iVar5) {
                FUN_00328010(**(undefined4 **)(unaff_r6 + -0x53620000),0x71a6b7ed,0xa6eab7e7);
              }
              FUN_00327af4("izeof");
            }
            else {
              iVar5 = FUN_00328414(&uStack00000088,&uStack00000024);
              if (iVar5 == 0) {
                FUN_00327e20(0x71a6b893,&uStack00000024);
                iVar4 = FUN_00327b44();
                if (0 < iVar4) {
                    /* WARNING: Subroutine does not return */
                  FUN_0032800c(**(undefined4 **)(unaff_r6 + 0x6640005),0x74cab887,0x7146b8f3,
                               0x7146b86d);
                }
                break;
              }
              iVar5 = FUN_00327b48();
              if (1 < iVar5) {
                    /* WARNING: Subroutine does not return */
                FUN_0032800c(**(undefined4 **)(unaff_r6 + -0x53620000),0x74d2b843,&uStack00000088,
                             &uStack00000024);
              }
              FUN_003279f8(&uStack00000088,0,100);
              FUN_00327af4("izeof");
            }
          }
        }
      }
    }
    else {
      iVar4 = FUN_00327cdc();
      if (iVar4 == 0xb8) {
        FUN_003279f8(&uStack00000088,0,100);
        iVar4 = 0;
        while (DAT_7428b9b1 == '\0') {
          if (unaff_r4 != 0) {
            bVar12 = unaff_r4 != 0;
            iVar5 = unaff_r4;
            if (bVar12) {
              iVar5 = unaff_r4 - iVar4;
            }
            if ((!bVar12 || unaff_r4 == iVar4) || iVar5 < 0 != (bVar12 && SBORROW4(unaff_r4,iVar4)))
            break;
          }
          iVar4 = iVar4 + 1;
          FUN_003279f8(&uStack00000088,0,100);
          iVar5 = FUN_00327b48();
          if (0 < iVar5) {
            FUN_00328010(**(undefined4 **)(unaff_r6 + -0x53960000),0x7094b90d,0xa5cab913);
          }
          FUN_00327af4("izeof");
        }
      }
      else {
        iVar4 = FUN_00327cdc();
        if (iVar4 == 0xb9) {
          FUN_003279f4(&uStack00000088,0,100);
          iVar4 = 0;
LAB_0032ba88:
          if (DAT_6f08bb21 == '\0') {
            if (unaff_r4 != 0) {
              bVar12 = unaff_r4 != 0;
              iVar5 = unaff_r4;
              if (bVar12) {
                iVar5 = unaff_r4 - iVar4;
              }
              if ((!bVar12 || unaff_r4 == iVar4) ||
                  iVar5 < 0 != (bVar12 && SBORROW4(unaff_r4,iVar4))) goto LAB_0032baa4;
            }
            iVar4 = iVar4 + 1;
            FUN_003279f4(&uStack00000088,0,100);
            iVar5 = FUN_00327670(0x94b8b969,0);
            if ((iVar5 == -1) && (iVar7 = FUN_00327b44(), 0 < iVar7)) {
                    /* WARNING: Subroutine does not return */
              FUN_0032800c(**(undefined4 **)(unaff_r6 + 0x6640005),0x72c2b98f,0x72c2b989);
            }
            FUN_00327b90(iVar5,&uStack00000088,100);
            FUN_00327f34(iVar5);
            if ((uStack00000088 & 0xff) == 0) goto LAB_0032ba5c;
            iVar4 = FUN_00327d24(&uStack00000088);
            if (*(char *)((int)&uStack00000088 + iVar4 + -1) == '\n') {
              *(undefined1 *)((int)&uStack00000088 + iVar4 + -1) = 0;
            }
            for (uVar8 = 0; uVar9 = FUN_00327d28(&uStack00000088), uVar8 < uVar9; uVar8 = uVar8 + 1)
            {
              cVar2 = *(char *)((int)&uStack00000088 + uVar8);
              if ((byte)(cVar2 + 0x9fU) < 0x1a) {
                bVar12 = true;
              }
              else if ((byte)(cVar2 + 0xbfU) < 0x1a) {
                bVar12 = true;
              }
              else if ((byte)(cVar2 - 0x30U) < 10) {
                bVar12 = true;
              }
              else {
                bVar12 = false;
              }
              if (!bVar12) {
                iVar4 = FUN_00327b44();
                if (iVar4 < 1) {
                  return;
                }
                FUN_00328010(**(undefined4 **)(unaff_r6 + -0x53960000),0x6f86ba15,0xa4c2ba0f);
                return;
              }
            }
            FUN_00327e20(0x6f86bab3,&uStack00000088);
            iVar4 = FUN_00327b44();
            if (0 < iVar4) {
                    /* WARNING: Subroutine does not return */
              FUN_0032800c(**(undefined4 **)(unaff_r6 + 0x6640005),0x7346ba67,0x6f66bad3,0x6f66ba4d)
              ;
            }
          }
        }
      }
    }
  }
LAB_0032baa4:
  if (DAT_6efcbb3d != '\0') {
    iVar4 = FUN_00327d28(0xa3f2bb49);
    if (0x58 < iVar4 - 2U) {
      iVar5 = FUN_00327b48();
      if (0 < iVar5) {
                    /* WARNING: Subroutine does not return */
        FUN_0032800c(**(undefined4 **)(unaff_r6 + 0x6640005),0x72eebae7,iVar4,0xa3f2baeb);
      }
      return;
    }
    FUN_00327d9c(0x6ec2bbdb,0x6ec2bb77,iVar4);
    iVar4 = FUN_00327d28(0x6ec2bbdb);
    if (*(char *)(iVar4 + 0x6ec2bbda) == '\n') {
      *(undefined1 *)(iVar4 + 0x6ec2bbda) = 0;
    }
  }
  FUN_003279f4(&uStack000000ec,0,100);
  iVar4 = FUN_00327bc8(0xa38ebb29,0);
  if (iVar4 == 0) {
    iVar4 = FUN_00327b48();
    if (iVar4 < 1) {
      uVar6 = 0x695cc1f5;
    }
    else {
      FUN_00328010(**(undefined4 **)(unaff_r6 + 0x6640005),0x6fe4bb49,0xa38ebb43);
      uVar6 = 0x6ffabb55;
    }
  }
  else {
    iVar4 = FUN_00327bcc(0x6ffabb5f,0);
    if (iVar4 == 0) {
      iVar4 = FUN_00327b44();
      if (0 < iVar4) {
                    /* WARNING: Subroutine does not return */
        FUN_0032800c(**(undefined4 **)(unaff_r6 + -0x53960000),0x728ebb7f,0x728ebb79);
      }
      uVar6 = 0x6974c1fd;
    }
    else {
      iVar4 = FUN_00327bc8(FUN_0032bfe4 + 0x32bb90,0);
      if (iVar4 == 0) {
        iVar4 = FUN_00327b48();
        if (iVar4 < 1) {
          uVar6 = 0x698cc205;
        }
        else {
          FUN_00328010(**(undefined4 **)(unaff_r6 + 0x6640005),0x6fb8bbb5,FUN_0032bfe4 + 0x32bbaa);
          uVar6 = 0x6fcebbc1;
        }
      }
      else {
        iVar4 = FUN_00327bcc(0x6fcebbcb,0);
        if (iVar4 == 0) {
          iVar4 = FUN_00327b44();
          if (0 < iVar4) {
                    /* WARNING: Subroutine does not return */
            FUN_0032800c(**(undefined4 **)(unaff_r6 + -0x53960000),0x725abbeb,0x725abbe5);
          }
          uVar6 = 0x69a4c20d;
        }
        else {
          iVar4 = FUN_00327bc8(0xa2b0bc01,0);
          if ((iVar4 != 0) || (iVar4 = FUN_00327ce0(), iVar4 == 0xb2)) {
            iVar4 = FUN_00327b44();
            if (0 < iVar4) {
              uVar11 = **(undefined4 **)(unaff_r6 + 0x6640005);
              uVar6 = FUN_00327ce0();
              FUN_00328010(uVar11,0x7230bc4d,uVar6,0x7230bc47);
            }
            iVar4 = FUN_00327ce0();
            if (iVar4 == 0xb2) {
              uStack00000088 = 0;
              in_stack_0000008c = 0;
              in_stack_00000090 = 0;
              uStack00000024 = 0;
              in_stack_00000028 = 0;
              iVar4 = FUN_00327d24(0xa23cbcfb);
              uStack00000088 = *(undefined4 *)(iVar4 + -0x5dc3430d);
              in_stack_0000008c = *(undefined4 *)(iVar4 + -0x5dc34309);
              iVar4 = FUN_00327b44();
              if (0 < iVar4) {
                    /* WARNING: Subroutine does not return */
                FUN_0032800c(**(undefined4 **)(unaff_r6 + 0x6640005),0x6aebc9f,0x6d20bd7d,0xa23cbca1
                            );
              }
              for (iVar4 = 0; iVar4 < 4; iVar4 = iVar4 + 1) {
                iVar5 = FUN_00327d24(&uStack00000088);
                uVar3 = FUN_00327d78((int)&uStack00000088 + iVar5 + -2,0,0x10);
                *(undefined1 *)((int)&uStack00000024 + iVar4) = uVar3;
                *(undefined1 *)((int)&uStack00000088 + iVar5 + -2) = 0;
              }
              puVar10 = *(undefined1 **)(unaff_r6 + -0x5e7e0000);
              *puVar10 = 2;
              puVar10[1] = 0xd;
              puVar10[2] = uStack00000024._3_1_;
              puVar10[3] = uStack00000024._2_1_;
              puVar10[4] = uStack00000024._1_1_;
              puVar10[5] = (undefined1)uStack00000024;
              iVar4 = FUN_00327b48();
              if (0 < iVar4) {
                    /* WARNING: Subroutine does not return */
                FUN_0032800c(**(undefined4 **)(unaff_r6 + -0x53960000),0x718cbd35,
                             **(undefined1 **)(unaff_r6 + 0x67c0005),
                             (*(undefined1 **)(unaff_r6 + 0x67c0005))[1]);
              }
              return;
            }
            iVar4 = FUN_00327cdc();
            if (iVar4 != 0xb8) {
              iVar4 = FUN_00327fd0(0);
              if (_DAT_6840c2c1 == 0) {
                _DAT_6836c2cd = iVar4;
              }
              _DAT_6836c2db = _DAT_6836c2db + 1;
              if (iVar4 - _DAT_6836c2d7 < 2) {
                return;
              }
              iVar5 = FUN_00327b44();
              if (1 < iVar5) {
                uVar6 = FUN_00347b0e(_DAT_6812c2ff,iVar4 - _DAT_6812c2fb);
                    /* WARNING: Subroutine does not return */
                FUN_0032800c(**(undefined4 **)(unaff_r6 + 0x6400011),0x6826c1d7,0x6826c1d1,uVar6);
              }
              _DAT_67d6c32b = iVar4;
              _DAT_67d6c32f = 0;
              return;
            }
            uStack00000088 = 0;
            in_stack_0000008c = 0;
            in_stack_00000090 = 0;
            uStack00000024 = 0;
            in_stack_00000028 = 0;
            while ((uStack00000088 & 0xff) == 0) {
              uStack00000088 = 0;
              in_stack_0000008c = 0;
              in_stack_00000090 = 0;
              iVar4 = FUN_00327b48();
              if (0 < iVar4) {
                    /* WARNING: Subroutine does not return */
                FUN_0032800c(**(undefined4 **)(unaff_r6 + -0x53960000),0xa130bd77,0x7192bd73);
              }
              FUN_00327af0("izeof");
            }
            iVar4 = FUN_00327b44();
            if (0 < iVar4) {
                    /* WARNING: Subroutine does not return */
              FUN_0032800c(**(undefined4 **)(unaff_r6 + 0x6640005),0x2132bda7,&uStack00000088,
                           0xa130bda1);
            }
            iVar5 = 0;
            do {
              if (3 < iVar5) {
                puVar10 = *(undefined1 **)(unaff_r6 + 0x67c81f0);
                *puVar10 = 2;
                puVar10[1] = 0xd;
                puVar10[2] = uStack00000024._3_1_;
                puVar10[3] = uStack00000024._2_1_;
                puVar10[4] = uStack00000024._1_1_;
                puVar10[5] = (undefined1)uStack00000024;
                iVar4 = FUN_00327b48(iVar4);
                if (0 < iVar4) {
                    /* WARNING: Subroutine does not return */
                  FUN_0032800c(**(undefined4 **)(unaff_r6 + 0x6640000),0x684cc159,
                               **(undefined1 **)(unaff_r6 + 0x67c81f0),
                               (*(undefined1 **)(unaff_r6 + 0x67c81f0))[1]);
                }
                return;
              }
              iVar7 = FUN_00327d28(&uStack00000088);
              bVar1 = (&uStack00000086)[iVar7];
              uVar8 = (uint)bVar1;
              uVar9 = uVar8 - 0x61 & 0xff;
              if (uVar9 < 6) {
                bVar12 = true;
              }
              else if ((uVar8 - 0x41 & 0xff) < 6) {
                bVar12 = true;
              }
              else if ((uVar8 - 0x30 & 0xff) < 10) {
                bVar12 = true;
              }
              else {
                bVar12 = false;
              }
              if (bVar12) {
                cVar2 = (&uStack00000087)[iVar7];
                if ((byte)(cVar2 + 0x9fU) < 6) {
                  bVar12 = true;
                }
                else if ((byte)(cVar2 + 0xbfU) < 6) {
                  bVar12 = true;
                }
                else if ((byte)(cVar2 - 0x30U) < 10) {
                  bVar12 = true;
                }
                else {
                  bVar12 = false;
                }
                if (!bVar12) goto LAB_0032be30;
                iVar4 = FUN_00327d78(&uStack00000086 + iVar7,0,0x10);
                *(char *)((int)&uStack00000024 + iVar5) = (char)iVar4;
              }
              else {
LAB_0032be30:
                if (uVar9 < 6) {
                  bVar12 = true;
                }
                else if ((uVar8 - 0x41 & 0xff) < 6) {
                  bVar12 = true;
                }
                else if ((uVar8 - 0x30 & 0xff) < 10) {
                  bVar12 = true;
                }
                else {
                  bVar12 = false;
                }
                if (bVar12) {
                  uStack00000020._2_1_ = 0;
                  uStack00000020._0_2_ = (ushort)bVar1;
                  iVar4 = FUN_00327d78(&uStack00000020,0,0x10);
                  iVar4 = iVar4 << 4;
                  *(char *)((int)&uStack00000024 + iVar5) = (char)iVar4;
                }
                else {
                  iVar4 = uVar8 * -0x33333333;
                  *(byte *)((int)&uStack00000024 + iVar5) =
                       (bVar1 - ((char)(uVar8 / 10) * '\b' + (char)(uVar8 / 10 << 1))) * '\x10';
                }
                bVar1 = (&uStack00000087)[iVar7];
                uVar8 = (uint)bVar1;
                if ((uVar8 - 0x61 & 0xff) < 6) {
                  bVar12 = true;
                }
                else if ((uVar8 - 0x41 & 0xff) < 6) {
                  bVar12 = true;
                }
                else if ((uVar8 - 0x30 & 0xff) < 10) {
                  bVar12 = true;
                }
                else {
                  bVar12 = false;
                }
                if (bVar12) {
                  uStack00000020._2_1_ = 0;
                  uStack00000020._0_2_ = (ushort)bVar1;
                  iVar4 = FUN_00327d78(&uStack00000020,0,0x10);
                  iVar4 = iVar4 + (uint)*(byte *)((int)&uStack00000024 + iVar5);
                  *(char *)((int)&uStack00000024 + iVar5) = (char)iVar4;
                }
                else {
                  *(byte *)((int)&uStack00000024 + iVar5) =
                       (bVar1 - ((char)(uVar8 / 10) * '\b' + (char)(uVar8 / 10 << 1))) +
                       *(char *)((int)&uStack00000024 + iVar5);
                }
              }
              (&uStack00000086)[iVar7] = 0;
              iVar5 = iVar5 + 1;
            } while( true );
          }
          iVar4 = FUN_00327b48();
          if (iVar4 < 1) {
            uVar6 = 0x8c0ec215;
          }
          else {
            FUN_00328010(**(undefined4 **)(unaff_r6 + 0x6640005),0x723cbc25,0xa2b0bc21);
            uVar6 = 0xa28abc2f;
          }
        }
      }
    }
  }
  iVar4 = FUN_00327674(uVar6,0);
  if ((iVar4 == -1) && (iVar5 = FUN_00327b48(), 0 < iVar5)) {
                    /* WARNING: Subroutine does not return */
    FUN_0032800c(**(undefined4 **)(unaff_r6 + -0x62a00000),0x9c62c237,0x6802c233);
  }
  FUN_00327b8c(iVar4,&uStack000000ec,100);
  FUN_00327f38(iVar4);
  iVar4 = FUN_00327d24(&uStack000000ec);
  if (0x58 < iVar4 - 2U) {
    iVar5 = FUN_00327b44();
    if (iVar5 < 1) {
      return;
    }
    FUN_00328010(**(undefined4 **)(unaff_r6 + -0x62a00000),0x6cbcc275,iVar4,0x6cbcc26f);
    return;
  }
  if ((&uStack000000eb)[iVar4] == '\n') {
    (&uStack000000eb)[iVar4] = 0;
  }
  if (DAT_6720c31b == '\0') {
    FUN_00327e24(0x6720c325,&uStack000000ec);
    iVar4 = FUN_00327d24(0x6720c325);
    if (0x58 < iVar4 - 2U) {
      iVar5 = FUN_00327b44();
      if (iVar5 < 1) {
        return;
      }
      FUN_00328010(**(undefined4 **)(unaff_r6 + -0x62a00000),0x6b0cc2c9,iVar4,0x6b0cc2c3);
      return;
    }
    FUN_00327d9c(0x66e4c3b9,0x66e4c355,iVar4);
  }
  iVar4 = FUN_00327d24(0x66d4c3d5);
  if (*(char *)(iVar4 + 0x66d4c3d4) == '\n') {
    *(undefined1 *)(iVar4 + 0x66d4c3d4) = 0;
  }
  uVar8 = FUN_00327d28(&uStack000000ec);
  if (uVar8 < 8) {
    iVar4 = FUN_00327b48();
    if (iVar4 < 1) {
      return;
    }
    FUN_00328010(**(undefined4 **)(unaff_r6 + 0x6640000),0x6c34c319,0x9bbcc321);
    return;
  }
  in_stack_00000090 = 0;
  uStack00000024 = 0;
  in_stack_00000028 = 0;
  uStack00000088 = in_stack_00000100;
  in_stack_0000008c = in_stack_00000104;
  iVar4 = FUN_00327b44();
  if (0 < iVar4) {
                    /* WARNING: Subroutine does not return */
    FUN_0032800c(**(undefined4 **)(unaff_r6 + 0x6640000),0x9b30c353,0x666cc431,0x9b88c349);
  }
  for (iVar4 = 0; iVar4 < 4; iVar4 = iVar4 + 1) {
    iVar5 = FUN_00327d24(&uStack00000088);
    uVar3 = FUN_00327d78((int)&uStack00000088 + iVar5 + -2,0,0x10);
    *(undefined1 *)((int)&uStack00000024 + iVar4) = uVar3;
    *(undefined1 *)((int)&uStack00000088 + iVar5 + -2) = 0;
  }
  iVar4 = FUN_00327b48();
  if (0 < iVar4) {
    FUN_00328010(**(undefined4 **)(unaff_r6 + -0x62a00000),0x9926c3ab,uStack00000024._2_1_,
                 uStack00000024._1_1_);
  }
  iVar4 = FUN_00327ce0();
  if (iVar4 == 0xae) {
    puVar10 = *(undefined1 **)(unaff_r6 + 0x6640000);
    *puVar10 = 0;
    puVar10[1] = 0xd;
    puVar10[2] = uStack00000024._3_1_;
    puVar10[3] = uStack00000024._2_1_;
    puVar10[4] = uStack00000024._1_1_;
    puVar10[5] = (undefined1)uStack00000024;
    goto LAB_0032c578;
  }
  iVar4 = FUN_00327cdc();
  if (iVar4 == 0xaa) {
    puVar10 = *(undefined1 **)(unaff_r6 + 0x67c81f0);
    *puVar10 = 0;
    puVar10[1] = 0xd;
    puVar10[2] = uStack00000024._3_1_;
    puVar10[3] = uStack00000024._2_1_;
    puVar10[4] = uStack00000024._1_1_;
    puVar10[5] = (undefined1)uStack00000024;
    goto LAB_0032c578;
  }
  iVar4 = FUN_00327ce0();
  if (iVar4 == 0xb2) {
    puVar10 = *(undefined1 **)(unaff_r6 + 0x6640000);
    *puVar10 = 0;
    puVar10[1] = 0xd;
    puVar10[2] = uStack00000024._3_1_;
    puVar10[3] = uStack00000024._2_1_;
    puVar10[4] = uStack00000024._1_1_;
    puVar10[5] = (undefined1)uStack00000024;
    goto LAB_0032c578;
  }
  iVar4 = FUN_00327eec();
  if (iVar4 < 0x8208) {
    if (iVar4 < 0x8201) {
      if (iVar4 < 0x800b) {
        if (iVar4 < 0x8009) {
          if (iVar4 < 0x8000) goto LAB_0032c524;
          if (iVar4 < 0x8003) {
LAB_0032c4f4:
            iVar4 = 1;
          }
          else {
            if (iVar4 < 0x8007) goto LAB_0032c524;
LAB_0032c4f8:
            iVar4 = 2;
          }
        }
        else {
          iVar4 = 4;
        }
      }
      else if (iVar4 == 0x800e) {
        iVar4 = 2;
      }
      else if (iVar4 < 0x800f) {
        if (iVar4 == 0x800c) goto LAB_0032c4f4;
        if (iVar4 != 0x800d) goto LAB_0032c524;
        iVar4 = 2;
      }
      else if (iVar4 == 0x80f1) {
        iVar4 = 7;
      }
      else {
        if (iVar4 != 0x8102) {
          if (iVar4 == 0x800f) goto LAB_0032c4f8;
          goto LAB_0032c524;
        }
        iVar4 = 8;
      }
    }
    else {
      iVar4 = 3;
    }
  }
  else if (iVar4 < 0x8416) {
    if (iVar4 < 0x8414) {
      if (0x8300 < iVar4) {
        if (iVar4 < 0x8304) {
          iVar4 = 6;
          goto LAB_0032c52a;
        }
        if (iVar4 - 0x8410U < 3) goto LAB_0032c508;
      }
LAB_0032c524:
      iVar4 = 0;
    }
    else {
      iVar4 = 5;
    }
  }
  else if (iVar4 == 0x8601) {
    iVar4 = 9;
  }
  else if (iVar4 < 0x8602) {
    if (iVar4 != 0x8416) {
      if (iVar4 == 0x8501) goto LAB_0032c4f4;
      goto LAB_0032c524;
    }
LAB_0032c508:
    iVar4 = 5;
  }
  else {
    if (1 < iVar4 - 0x8701U) goto LAB_0032c524;
    iVar4 = 10;
  }
LAB_0032c52a:
  if (iVar4 == 5) {
    puVar10 = *(undefined1 **)(unaff_r6 + 0x67c81f0);
    *puVar10 = 2;
    puVar10[1] = 0xd;
    puVar10[2] = uStack00000024._3_1_;
    puVar10[3] = uStack00000024._2_1_;
    puVar10[4] = uStack00000024._1_1_;
    puVar10[5] = (undefined1)uStack00000024;
  }
  else {
    puVar10 = *(undefined1 **)(unaff_r6 + 0x6640000);
    *puVar10 = 2;
    puVar10[1] = 0xd;
    puVar10[2] = uStack00000024._3_1_;
    puVar10[3] = uStack00000024._2_1_;
    puVar10[4] = uStack00000024._1_1_;
    puVar10[5] = (undefined1)uStack00000024;
  }
LAB_0032c578:
  iVar4 = FUN_00327b48();
  if (0 < iVar4) {
    FUN_00328010(**(undefined4 **)(unaff_r6 + 0x6640000),0xb56ac5c3,
                 **(undefined1 **)(unaff_r6 + 0x6640000),(*(undefined1 **)(unaff_r6 + 0x6640000))[1]
                );
  }
  return;
LAB_0032ba5c:
  iVar5 = FUN_00327b48();
  if (0 < iVar5) {
    FUN_00328010(**(undefined4 **)(unaff_r6 + -0x53960000),0x6f24ba7d,0xa45aba77);
  }
  FUN_00327af4("izeof");
  goto LAB_0032ba88;
LAB_0032b5fe:
  iVar5 = FUN_00327b44();
  if (0 < iVar5) {
                    /* WARNING: Subroutine does not return */
    FUN_0032800c(**(undefined4 **)(unaff_r6 + 0x6640005),0x7692b61f,0x7692b619);
  }
  FUN_00327af0("izeof");
  goto LAB_0032b62a;
}
