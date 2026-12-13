// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0032b1b8
// 地址：0x32b1b8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0032b1b8(int param_1,int param_2)

{
  char cVar1;
  byte bVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  byte bVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  undefined4 uVar12;
  bool bVar13;
  ushort uStack_148;
  undefined1 uStack_146;
  char cStack_145;
  undefined4 uStack_144;
  undefined2 uStack_140;
  byte abStack_e2 [2];
  uint local_e0 [2];
  undefined1 uStack_d8;
  char acStack_7d [21];
  uint uStack_68;
  undefined4 uStack_64;
  uint uStack_18;
  int iStack_14;
  uint uStack_10;

  uStack_18 = (uint)*(byte *)(param_2 + 6);
  uStack_10 = (uint)*(byte *)(param_1 + 5);
  iStack_14 = param_1;
  iVar6 = FUN_00327b48(param_1,param_2,*(undefined1 *)(param_1 + 6));
  if (1 < iVar6) {
    uVar12 = *_DAT_1b7192d4;
    uVar7 = FUN_00327ce0();
    FUN_00328010(uVar12,0x696b209,uVar7,0x79d0b201);
  }
  iVar6 = FUN_00327ce0();
  if ((iVar6 == 0xae) || (iVar6 = FUN_00327ce0(), iVar6 == 0xa9)) {
    iVar6 = FUN_00327b48();
    if (0 < iVar6) {
                    /* WARNING: Subroutine does not return */
      FUN_0032800c(*_DAT_753792d9,0x79b6b23b,0x79b6b235);
    }
    return;
  }
  iVar6 = FUN_00327cdc();
  if (iVar6 == 0xaa) {
    FUN_003279f8(local_e0,0,100);
    iVar6 = 0;
    while (iVar8 = FUN_0032ac1a(local_e0,0x768ab3bb), iVar8 == 0) {
      if (param_1 != 0) {
        bVar13 = param_1 != 0;
        iVar8 = param_1;
        if (bVar13) {
          iVar8 = param_1 - iVar6;
        }
        if ((!bVar13 || param_1 == iVar6) || iVar8 < 0 != (bVar13 && SBORROW4(param_1,iVar6)))
        break;
      }
      iVar6 = iVar6 + 1;
      FUN_0032b00a(local_e0);
      if ((local_e0[0] & 0xff) == 0) {
        iVar8 = FUN_00327fd0(0);
        if (_DAT_76fab339 == 0) {
          _DAT_76fab343 = iVar8;
        }
        if (1 < iVar8 - _DAT_76f2b34b) {
          iVar9 = FUN_00327b48();
          if (1 < iVar9) {
            uVar7 = FUN_00347b0e(_DAT_abdab365,iVar8 - _DAT_abdab361);
                    /* WARNING: Subroutine does not return */
            FUN_0032800c(*_DAT_1b7192d4,0x76f2b30b,0x76f2b305,uVar7,0,0xabdab303);
          }
          _DAT_76a2b393 = 0;
          _DAT_76a2b38f = iVar8;
        }
      }
      else {
        iVar8 = FUN_00327d24(local_e0);
        if (*(char *)((int)local_e0 + iVar8 + -1) == '\n') {
          *(undefined1 *)((int)local_e0 + iVar8 + -1) = 0;
        }
        FUN_0032ab66(local_e0);
        iVar8 = FUN_00327b48();
        if (0 < iVar8) {
                    /* WARNING: Subroutine does not return */
          FUN_0032800c(*_DAT_1b3d92d4,0x7962b29f,local_e0,0xac3ab297);
        }
      }
      FUN_00327af0("izeof");
    }
  }
  else {
    iVar6 = FUN_00327ce0();
    if (iVar6 == 0xb0) {
      FUN_003279f4(local_e0,0,100);
      iVar6 = 0;
      while (DAT_75beb47b == '\0') {
        if (param_1 != 0) {
          bVar13 = param_1 != 0;
          iVar8 = param_1;
          if (bVar13) {
            iVar8 = param_1 - iVar6;
          }
          if ((!bVar13 || param_1 == iVar6) || iVar8 < 0 != (bVar13 && SBORROW4(param_1,iVar6)))
          break;
        }
        iVar6 = iVar6 + 1;
        FUN_003279f8(local_e0,0,100);
        FUN_0032ad8a(local_e0);
        if ((local_e0[0] & 0xff) != 0) {
          iVar6 = FUN_00327d28(local_e0);
          if (*(char *)((int)local_e0 + iVar6 + -1) == '\n') {
            *(undefined1 *)((int)local_e0 + iVar6 + -1) = 0;
          }
          FUN_00327e20(0x7622b423,local_e0);
          iVar6 = FUN_00327b44();
          if (0 < iVar6) {
            FUN_00328010(*_DAT_1b3d92d4,0xaaf4b3c1,0x7860b445,0xab1eb3bf);
          }
          break;
        }
        iVar8 = FUN_00327b44();
        if (0 < iVar8) {
                    /* WARNING: Subroutine does not return */
          FUN_0032800c(*_DAT_753792d9,0x780eb3e3,0x780eb3dd);
        }
        FUN_00327af0("izeof");
      }
    }
    else {
      iVar6 = FUN_00327ce0();
      if (iVar6 == 0xb1) {
        FUN_003279f4(local_e0,0,100);
        iVar6 = 0;
        while (DAT_7552b4e7 == '\0') {
          if (param_1 != 0) {
            bVar13 = param_1 != 0;
            iVar8 = param_1;
            if (bVar13) {
              iVar8 = param_1 - iVar6;
            }
            if ((!bVar13 || param_1 == iVar6) || iVar8 < 0 != (bVar13 && SBORROW4(param_1,iVar6)))
            break;
          }
          iVar6 = iVar6 + 1;
          FUN_003279f4(local_e0,0,100);
          iVar8 = FUN_00327b44();
          if (0 < iVar8) {
                    /* WARNING: Subroutine does not return */
            FUN_0032800c(*_DAT_753792d9,0x77a2b44f,0x77a2b449);
          }
          FUN_00327af0("izeof");
        }
      }
      else {
        iVar6 = FUN_00327ce0();
        if (iVar6 == 0xb2) {
          iVar6 = FUN_00327b48();
          if (0 < iVar6) {
                    /* WARNING: Subroutine does not return */
            FUN_0032800c(*_DAT_753792d9,0x774eb4a3,0x774eb49d);
          }
          return;
        }
        iVar6 = FUN_00327cdc();
        if (iVar6 == 0xb3) {
          iVar6 = FUN_00327b44();
          if (iVar6 < 1) {
            return;
          }
          FUN_00328010(*_DAT_1b3d92d4,0x773ab4d1,0xaa06b4cb);
          return;
        }
        iVar6 = FUN_00327ce0();
        if (iVar6 == 0xb4) {
          FUN_003279f8(local_e0,0,100);
          iVar6 = 0;
LAB_0032b62a:
          if (DAT_7382b6b7 == '\0') {
            if (param_1 != 0) {
              bVar13 = param_1 != 0;
              iVar8 = param_1;
              if (bVar13) {
                iVar8 = param_1 - iVar6;
              }
              if ((!bVar13 || param_1 == iVar6) || iVar8 < 0 != (bVar13 && SBORROW4(param_1,iVar6)))
              goto LAB_0032baa4;
            }
            iVar6 = iVar6 + 1;
            FUN_003279f8(local_e0,0,100);
            iVar8 = FUN_00327674(0x773ab507,0);
            if ((iVar8 == -1) && (iVar9 = FUN_00327b48(), 0 < iVar9)) {
              FUN_00328010(*_DAT_1b3d92d4,0xa922b52d,0x991ab527);
            }
            FUN_00327b8c(iVar8,local_e0,100);
            FUN_00327f38(iVar8);
            if ((local_e0[0] & 0xff) == 0) goto LAB_0032b5fe;
            iVar6 = FUN_00327d28(local_e0);
            if (*(char *)((int)local_e0 + iVar6 + -1) == '\n') {
              *(undefined1 *)((int)local_e0 + iVar6 + -1) = 0;
            }
            for (uVar10 = 0; uVar11 = FUN_00327d28(local_e0), uVar10 < uVar11; uVar10 = uVar10 + 1)
            {
              cVar1 = *(char *)((int)local_e0 + uVar10);
              if ((byte)(cVar1 + 0x9fU) < 0x1a) {
                bVar13 = true;
              }
              else if ((byte)(cVar1 + 0xbfU) < 0x1a) {
                bVar13 = true;
              }
              else if ((byte)(cVar1 - 0x30U) < 10) {
                bVar13 = true;
              }
              else {
                bVar13 = false;
              }
              if (!bVar13) {
                iVar6 = FUN_00327b44();
                if (iVar6 < 1) {
                  return;
                }
                FUN_00328010(*_DAT_1b3d92d4,0x73e6b5b5,0xa922b5af);
                return;
              }
            }
            FUN_00327e20(0x73e6b653,local_e0);
            iVar6 = FUN_00327b44();
            if (0 < iVar6) {
              FUN_00328010(*_DAT_1b3d92d4,0xa8b8b5fd,0x7698b681,0xa8e2b5fb);
            }
          }
          goto LAB_0032baa4;
        }
        iVar6 = FUN_00327ce0();
        if (iVar6 == 0xb5) {
          FUN_003279f4(local_e0,0,100);
          iVar6 = 0;
          while (DAT_7312b727 == '\0') {
            if (param_1 != 0) {
              bVar13 = param_1 != 0;
              iVar8 = param_1;
              if (bVar13) {
                iVar8 = param_1 - iVar6;
              }
              if ((!bVar13 || param_1 == iVar6) || iVar8 < 0 != (bVar13 && SBORROW4(param_1,iVar6)))
              break;
            }
            iVar6 = iVar6 + 1;
            FUN_003279f4(local_e0,0,100);
            iVar8 = FUN_00327b44();
            if (0 < iVar8) {
                    /* WARNING: Subroutine does not return */
              FUN_0032800c(*_DAT_753792d9,0x7562b68f,0x7562b689);
            }
            FUN_00327af0("izeof");
          }
        }
        else {
          iVar6 = FUN_00327ce0();
          if (iVar6 == 0xb7) {
            FUN_003279f4(&uStack_144,0,100);
            FUN_003279f8(local_e0,0,100);
            iVar6 = 0;
            while (DAT_a5cab941 == '\0') {
              if (param_1 != 0) {
                bVar13 = param_1 != 0;
                iVar8 = param_1;
                if (bVar13) {
                  iVar8 = param_1 - iVar6;
                }
                if ((!bVar13 || param_1 == iVar6) ||
                    iVar8 < 0 != (bVar13 && SBORROW4(param_1,iVar6))) break;
              }
              iVar6 = iVar6 + 1;
              FUN_003279f8(&uStack_144,0,100);
              iVar8 = FUN_00327674(0x75d2b703,0);
              if (iVar8 == -1) {
                iVar8 = FUN_00327b48();
                if (0 < iVar8) {
                  FUN_00328010(*_DAT_1b3d92d4,0xa728b71d,0x972ab717);
                }
                FUN_00327af4("izeof");
              }
              else {
                FUN_00327b90(iVar8,&uStack_144,100);
                FUN_00327f34(iVar8);
                if ((uStack_144 & 0xff) == 0) {
                  iVar8 = FUN_00327b48();
                  if (0 < iVar8) {
                    FUN_00328010(*_DAT_1b3d92d4,0x7104b89d,0xa63ab897);
                  }
                  FUN_00327af4("izeof");
                }
                else {
                  iVar8 = FUN_00327d24(&uStack_144);
                  if (*(char *)((int)&uStack_144 + iVar8 + -1) == '\n') {
                    *(undefined1 *)((int)&uStack_144 + iVar8 + -1) = 0;
                  }
                  for (uVar10 = 0; uVar11 = FUN_00327d24(&uStack_144), uVar10 < uVar11;
                      uVar10 = uVar10 + 1) {
                    bVar5 = abStack_e2[uVar10 - 0x62];
                    if ((byte)(bVar5 + 0x9f) < 0x1a) {
                      bVar13 = true;
                    }
                    else if ((byte)(bVar5 + 0xbf) < 0x1a) {
                      bVar13 = true;
                    }
                    else if ((byte)(bVar5 - 0x30) < 10) {
                      bVar13 = true;
                    }
                    else {
                      bVar13 = false;
                    }
                    if (!bVar13) {
                      iVar6 = FUN_00327b48();
                      if (0 < iVar6) {
                    /* WARNING: Subroutine does not return */
                        FUN_0032800c(*_DAT_753792d9,0x74c6b7af,0x74c6b7a9);
                      }
                      return;
                    }
                  }
                  if ((local_e0[0] & 0xff) == 0) {
                    FUN_00327e24(local_e0,&uStack_144);
                    iVar8 = FUN_00327b48();
                    if (1 < iVar8) {
                      FUN_00328010(*_DAT_1b7192d4,0x71a6b7ed,0xa6eab7e7);
                    }
                    FUN_00327af4("izeof");
                  }
                  else {
                    iVar8 = FUN_00328414(local_e0,&uStack_144);
                    if (iVar8 == 0) {
                      FUN_00327e20(0x71a6b893,&uStack_144);
                      iVar6 = FUN_00327b44();
                      if (0 < iVar6) {
                    /* WARNING: Subroutine does not return */
                        FUN_0032800c(*_DAT_753792d9,0x74cab887,0x7146b8f3,0x7146b86d);
                      }
                      break;
                    }
                    iVar8 = FUN_00327b48();
                    if (1 < iVar8) {
                    /* WARNING: Subroutine does not return */
                      FUN_0032800c(*_DAT_1b7192d4,0x74d2b843,local_e0,&uStack_144,0xa69ab843);
                    }
                    FUN_003279f8(local_e0,0,100);
                    FUN_00327af4("izeof");
                  }
                }
              }
            }
          }
          else {
            iVar6 = FUN_00327cdc();
            if (iVar6 == 0xb8) {
              FUN_003279f8(local_e0,0,100);
              iVar6 = 0;
              while (DAT_7428b9b1 == '\0') {
                if (param_1 != 0) {
                  bVar13 = param_1 != 0;
                  iVar8 = param_1;
                  if (bVar13) {
                    iVar8 = param_1 - iVar6;
                  }
                  if ((!bVar13 || param_1 == iVar6) ||
                      iVar8 < 0 != (bVar13 && SBORROW4(param_1,iVar6))) break;
                }
                iVar6 = iVar6 + 1;
                FUN_003279f8(local_e0,0,100);
                iVar8 = FUN_00327b48();
                if (0 < iVar8) {
                  FUN_00328010(*_DAT_1b3d92d4,0x7094b90d,0xa5cab913);
                }
                FUN_00327af4("izeof");
              }
            }
            else {
              iVar6 = FUN_00327cdc();
              if (iVar6 == 0xb9) {
                FUN_003279f4(local_e0,0,100);
                iVar6 = 0;
LAB_0032ba88:
                if (DAT_6f08bb21 == '\0') {
                  if (param_1 != 0) {
                    bVar13 = param_1 != 0;
                    iVar8 = param_1;
                    if (bVar13) {
                      iVar8 = param_1 - iVar6;
                    }
                    if ((!bVar13 || param_1 == iVar6) ||
                        iVar8 < 0 != (bVar13 && SBORROW4(param_1,iVar6))) goto LAB_0032baa4;
                  }
                  iVar6 = iVar6 + 1;
                  FUN_003279f4(local_e0,0,100);
                  iVar8 = FUN_00327670(0x94b8b969,0);
                  if ((iVar8 == -1) && (iVar9 = FUN_00327b44(), 0 < iVar9)) {
                    /* WARNING: Subroutine does not return */
                    FUN_0032800c(*_DAT_753792d9,0x72c2b98f,0x72c2b989);
                  }
                  FUN_00327b90(iVar8,local_e0,100);
                  FUN_00327f34(iVar8);
                  if ((local_e0[0] & 0xff) == 0) goto LAB_0032ba5c;
                  iVar6 = FUN_00327d24(local_e0);
                  if (*(char *)((int)local_e0 + iVar6 + -1) == '\n') {
                    *(undefined1 *)((int)local_e0 + iVar6 + -1) = 0;
                  }
                  for (uVar10 = 0; uVar11 = FUN_00327d28(local_e0), uVar10 < uVar11;
                      uVar10 = uVar10 + 1) {
                    cVar1 = *(char *)((int)local_e0 + uVar10);
                    if ((byte)(cVar1 + 0x9fU) < 0x1a) {
                      bVar13 = true;
                    }
                    else if ((byte)(cVar1 + 0xbfU) < 0x1a) {
                      bVar13 = true;
                    }
                    else if ((byte)(cVar1 - 0x30U) < 10) {
                      bVar13 = true;
                    }
                    else {
                      bVar13 = false;
                    }
                    if (!bVar13) {
                      iVar6 = FUN_00327b44();
                      if (iVar6 < 1) {
                        return;
                      }
                      FUN_00328010(*_DAT_1b3d92d4,0x6f86ba15,0xa4c2ba0f);
                      return;
                    }
                  }
                  FUN_00327e20(0x6f86bab3,local_e0);
                  iVar6 = FUN_00327b44();
                  if (0 < iVar6) {
                    /* WARNING: Subroutine does not return */
                    FUN_0032800c(*_DAT_753792d9,0x7346ba67,0x6f66bad3,0x6f66ba4d);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0032baa4:
  if (DAT_6efcbb3d != '\0') {
    iVar6 = FUN_00327d28(0xa3f2bb49);
    if (0x58 < iVar6 - 2U) {
      iVar8 = FUN_00327b48();
      if (0 < iVar8) {
                    /* WARNING: Subroutine does not return */
        FUN_0032800c(*_DAT_753792d9,0x72eebae7,iVar6,0xa3f2baeb);
      }
      return;
    }
    FUN_00327d9c(0x6ec2bbdb,0x6ec2bb77,iVar6);
    iVar6 = FUN_00327d28(0x6ec2bbdb);
    if (*(char *)(iVar6 + 0x6ec2bbda) == '\n') {
      *(undefined1 *)(iVar6 + 0x6ec2bbda) = 0;
    }
  }
  FUN_003279f4(acStack_7d + 1,0,100);
  iVar6 = FUN_00327bc8(0xa38ebb29,0);
  if (iVar6 == 0) {
    iVar6 = FUN_00327b48();
    if (iVar6 < 1) {
      uVar7 = 0x695cc1f5;
    }
    else {
      FUN_00328010(*_DAT_753792d9,0x6fe4bb49,0xa38ebb43);
      uVar7 = 0x6ffabb55;
    }
  }
  else {
    iVar6 = FUN_00327bcc(0x6ffabb5f,0);
    if (iVar6 == 0) {
      iVar6 = FUN_00327b44();
      if (0 < iVar6) {
                    /* WARNING: Subroutine does not return */
        FUN_0032800c(*_DAT_1b3d92d4,0x728ebb7f,0x728ebb79);
      }
      uVar7 = 0x6974c1fd;
    }
    else {
      iVar6 = FUN_00327bc8(FUN_0032bfe4 + 0x32bb90,0);
      if (iVar6 == 0) {
        iVar6 = FUN_00327b48();
        if (iVar6 < 1) {
          uVar7 = 0x698cc205;
        }
        else {
          FUN_00328010(*_DAT_753792d9,0x6fb8bbb5,FUN_0032bfe4 + 0x32bbaa);
          uVar7 = 0x6fcebbc1;
        }
      }
      else {
        iVar6 = FUN_00327bcc(0x6fcebbcb,0);
        if (iVar6 == 0) {
          iVar6 = FUN_00327b44();
          if (0 < iVar6) {
                    /* WARNING: Subroutine does not return */
            FUN_0032800c(*_DAT_1b3d92d4,0x725abbeb,0x725abbe5);
          }
          uVar7 = 0x69a4c20d;
        }
        else {
          iVar6 = FUN_00327bc8(0xa2b0bc01,0);
          if ((iVar6 != 0) || (iVar6 = FUN_00327ce0(), iVar6 == 0xb2)) {
            iVar6 = FUN_00327b44();
            if (0 < iVar6) {
              uVar12 = *_DAT_753792d9;
              uVar7 = FUN_00327ce0();
              FUN_00328010(uVar12,0x7230bc4d,uVar7,0x7230bc47);
            }
            iVar6 = FUN_00327ce0();
            if (iVar6 == 0xb2) {
              local_e0[0] = 0;
              local_e0[1] = 0;
              uStack_d8 = 0;
              uStack_144 = 0;
              uStack_140 = 0;
              iVar6 = FUN_00327d24(0xa23cbcfb);
              local_e0[0] = *(uint *)(iVar6 + -0x5dc3430d);
              local_e0[1] = *(undefined4 *)(iVar6 + -0x5dc34309);
              iVar6 = FUN_00327b44();
              if (0 < iVar6) {
                    /* WARNING: Subroutine does not return */
                FUN_0032800c(*_DAT_753792d9,0x6aebc9f,0x6d20bd7d,0xa23cbca1);
              }
              for (iVar6 = 0; puVar3 = puRam105592d4, iVar6 < 4; iVar6 = iVar6 + 1) {
                iVar8 = FUN_00327d24(local_e0);
                bVar5 = FUN_00327d78((int)local_e0 + iVar8 + -2,0,0x10);
                abStack_e2[iVar6 + -0x62] = bVar5;
                *(undefined1 *)((int)local_e0 + iVar8 + -2) = 0;
              }
              *puRam105592d4 = 2;
              puVar3[1] = 0xd;
              puVar3[2] = uStack_144._3_1_;
              puVar3[3] = uStack_144._2_1_;
              puVar3[4] = uStack_144._1_1_;
              puVar3[5] = (undefined1)uStack_144;
              iVar6 = FUN_00327b48();
              if (0 < iVar6) {
                    /* WARNING: Subroutine does not return */
                FUN_0032800c(*_DAT_1b3d92d4,0x718cbd35,*puRam754f92d9,puRam754f92d9[1],
                             puRam754f92d9[2],puRam754f92d9[3],puRam754f92d9[4],puRam754f92d9[5],
                             puRam754f92d9[6],puRam754f92d9[7],0xa1b4bd18);
              }
              return;
            }
            iVar6 = FUN_00327cdc();
            if (iVar6 != 0xb8) {
              iVar6 = FUN_00327fd0(0);
              if (_DAT_6840c2c1 == 0) {
                _DAT_6836c2cd = iVar6;
              }
              _DAT_6836c2db = _DAT_6836c2db + 1;
              if (iVar6 - _DAT_6836c2d7 < 2) {
                return;
              }
              iVar8 = FUN_00327b44();
              if (1 < iVar8) {
                uVar7 = FUN_00347b0e(_DAT_6812c2ff,iVar6 - _DAT_6812c2fb);
                    /* WARNING: Subroutine does not return */
                FUN_0032800c(*puRam751392e5,0x6826c1d7,0x6826c1d1,uVar7,1,0x9d0ec1be);
              }
              _DAT_67d6c32b = iVar6;
              _DAT_67d6c32f = 0;
              return;
            }
            local_e0[0] = 0;
            local_e0[1] = 0;
            uStack_d8 = 0;
            uStack_144 = 0;
            uStack_140 = 0;
            while ((local_e0[0] & 0xff) == 0) {
              local_e0[0] = 0;
              local_e0[1] = 0;
              uStack_d8 = 0;
              iVar6 = FUN_00327b48();
              if (0 < iVar6) {
                    /* WARNING: Subroutine does not return */
                FUN_0032800c(*_DAT_1b3d92d4,0xa130bd77,0x7192bd73);
              }
              FUN_00327af0("izeof");
            }
            iVar6 = FUN_00327b44();
            if (0 < iVar6) {
                    /* WARNING: Subroutine does not return */
              FUN_0032800c(*_DAT_753792d9,0x2132bda7,local_e0,0xa130bda1);
            }
            iVar8 = 0;
            do {
              puVar3 = puRam755014c4;
              if (3 < iVar8) {
                *puRam755014c4 = 2;
                puVar3[1] = 0xd;
                puVar3[2] = uStack_144._3_1_;
                puVar3[3] = uStack_144._2_1_;
                puVar3[4] = uStack_144._1_1_;
                puVar3[5] = (undefined1)uStack_144;
                iVar6 = FUN_00327b48(iVar6);
                if (0 < iVar6) {
                    /* WARNING: Subroutine does not return */
                  FUN_0032800c(*puRam753792d4,0x684cc159,*puRam755014c4,puRam755014c4[1],
                               puRam755014c4[2],puRam755014c4[3],puRam755014c4[4],puRam755014c4[5],
                               puRam755014c4[6],puRam755014c4[7],0x9d92c13a);
                }
                return;
              }
              iVar9 = FUN_00327d28(local_e0);
              bVar5 = abStack_e2[iVar9];
              uVar10 = (uint)bVar5;
              uVar11 = uVar10 - 0x61 & 0xff;
              if (uVar11 < 6) {
                bVar13 = true;
              }
              else if ((uVar10 - 0x41 & 0xff) < 6) {
                bVar13 = true;
              }
              else if ((uVar10 - 0x30 & 0xff) < 10) {
                bVar13 = true;
              }
              else {
                bVar13 = false;
              }
              if (bVar13) {
                bVar2 = abStack_e2[iVar9 + 1];
                if ((byte)(bVar2 + 0x9f) < 6) {
                  bVar13 = true;
                }
                else if ((byte)(bVar2 + 0xbf) < 6) {
                  bVar13 = true;
                }
                else if ((byte)(bVar2 - 0x30) < 10) {
                  bVar13 = true;
                }
                else {
                  bVar13 = false;
                }
                if (!bVar13) goto LAB_0032be30;
                iVar6 = FUN_00327d78(abStack_e2 + iVar9,0,0x10);
                abStack_e2[iVar8 + -0x62] = (byte)iVar6;
              }
              else {
LAB_0032be30:
                if (uVar11 < 6) {
                  bVar13 = true;
                }
                else if ((uVar10 - 0x41 & 0xff) < 6) {
                  bVar13 = true;
                }
                else if ((uVar10 - 0x30 & 0xff) < 10) {
                  bVar13 = true;
                }
                else {
                  bVar13 = false;
                }
                if (bVar13) {
                  uStack_146 = 0;
                  uStack_148 = (ushort)bVar5;
                  iVar6 = FUN_00327d78(&uStack_148,0,0x10);
                  iVar6 = iVar6 << 4;
                  abStack_e2[iVar8 + -0x62] = (byte)iVar6;
                }
                else {
                  iVar6 = uVar10 * -0x33333333;
                  abStack_e2[iVar8 + -0x62] =
                       (bVar5 - ((char)(uVar10 / 10) * '\b' + (char)(uVar10 / 10 << 1))) * '\x10';
                }
                bVar5 = abStack_e2[iVar9 + 1];
                uVar10 = (uint)bVar5;
                if ((uVar10 - 0x61 & 0xff) < 6) {
                  bVar13 = true;
                }
                else if ((uVar10 - 0x41 & 0xff) < 6) {
                  bVar13 = true;
                }
                else if ((uVar10 - 0x30 & 0xff) < 10) {
                  bVar13 = true;
                }
                else {
                  bVar13 = false;
                }
                if (bVar13) {
                  uStack_146 = 0;
                  uStack_148 = (ushort)bVar5;
                  iVar6 = FUN_00327d78(&uStack_148,0,0x10);
                  iVar6 = iVar6 + (uint)abStack_e2[iVar8 + -0x62];
                  abStack_e2[iVar8 + -0x62] = (byte)iVar6;
                }
                else {
                  abStack_e2[iVar8 + -0x62] =
                       (bVar5 - ((char)(uVar10 / 10) * '\b' + (char)(uVar10 / 10 << 1))) +
                       abStack_e2[iVar8 + -0x62];
                }
              }
              abStack_e2[iVar9] = 0;
              iVar8 = iVar8 + 1;
            } while( true );
          }
          iVar6 = FUN_00327b48();
          if (iVar6 < 1) {
            uVar7 = 0x8c0ec215;
          }
          else {
            FUN_00328010(*_DAT_753792d9,0x723cbc25,0xa2b0bc21);
            uVar7 = 0xa28abc2f;
          }
        }
      }
    }
  }
  iVar6 = FUN_00327674(uVar7,0);
  if ((iVar6 == -1) && (iVar8 = FUN_00327b48(), 0 < iVar8)) {
                    /* WARNING: Subroutine does not return */
    FUN_0032800c(*puRam0c3392d4,0x9c62c237,0x6802c233);
  }
  FUN_00327b8c(iVar6,acStack_7d + 1,100);
  FUN_00327f38(iVar6);
  iVar6 = FUN_00327d24(acStack_7d + 1);
  if (0x58 < iVar6 - 2U) {
    iVar8 = FUN_00327b44();
    if (iVar8 < 1) {
      return;
    }
    FUN_00328010(*puRam0c3392d4,0x6cbcc275,iVar6,0x6cbcc26f);
    return;
  }
  if (acStack_7d[iVar6] == '\n') {
    acStack_7d[iVar6] = '\0';
  }
  if (DAT_6720c31b == '\0') {
    FUN_00327e24(0x6720c325,acStack_7d + 1);
    iVar6 = FUN_00327d24(0x6720c325);
    if (0x58 < iVar6 - 2U) {
      iVar8 = FUN_00327b44();
      if (iVar8 < 1) {
        return;
      }
      FUN_00328010(*puRam0c3392d4,0x6b0cc2c9,iVar6,0x6b0cc2c3);
      return;
    }
    FUN_00327d9c(0x66e4c3b9,0x66e4c355,iVar6);
  }
  iVar6 = FUN_00327d24(0x66d4c3d5);
  if (*(char *)(iVar6 + 0x66d4c3d4) == '\n') {
    *(undefined1 *)(iVar6 + 0x66d4c3d4) = 0;
  }
  uVar10 = FUN_00327d28(acStack_7d + 1);
  if (uVar10 < 8) {
    iVar6 = FUN_00327b48();
    if (iVar6 < 1) {
      return;
    }
    FUN_00328010(*puRam753792d4,0x6c34c319,0x9bbcc321);
    return;
  }
  uStack_d8 = 0;
  uStack_144 = 0;
  uStack_140 = 0;
  local_e0[0] = uStack_68;
  local_e0[1] = uStack_64;
  iVar6 = FUN_00327b44();
  if (0 < iVar6) {
                    /* WARNING: Subroutine does not return */
    FUN_0032800c(*puRam753792d4,0x9b30c353,0x666cc431,0x9b88c349);
  }
  for (iVar6 = 0; iVar6 < 4; iVar6 = iVar6 + 1) {
    iVar8 = FUN_00327d24(local_e0);
    bVar5 = FUN_00327d78((int)local_e0 + iVar8 + -2,0,0x10);
    abStack_e2[iVar6 + -0x62] = bVar5;
    *(undefined1 *)((int)local_e0 + iVar8 + -2) = 0;
  }
  iVar6 = FUN_00327b48();
  if (0 < iVar6) {
    FUN_00328010(*puRam0c3392d4,0x9926c3ab,uStack_144._2_1_,uStack_144._1_1_,uStack_144 & 0xff,
                 uStack_144 >> 0x18,0x9b30c3a1);
  }
  iVar6 = FUN_00327ce0();
  puVar4 = puRam753792d4;
  if (iVar6 == 0xae) {
    *(undefined1 *)puRam753792d4 = 0;
    *(undefined1 *)((int)puVar4 + 1) = 0xd;
    *(undefined1 *)((int)puVar4 + 2) = uStack_144._3_1_;
    *(undefined1 *)((int)puVar4 + 3) = uStack_144._2_1_;
    *(undefined1 *)(puVar4 + 1) = uStack_144._1_1_;
    *(undefined1 *)((int)puVar4 + 5) = (undefined1)uStack_144;
    goto LAB_0032c578;
  }
  iVar6 = FUN_00327cdc();
  puVar3 = puRam755014c4;
  if (iVar6 == 0xaa) {
    *puRam755014c4 = 0;
    puVar3[1] = 0xd;
    puVar3[2] = uStack_144._3_1_;
    puVar3[3] = uStack_144._2_1_;
    puVar3[4] = uStack_144._1_1_;
    puVar3[5] = (undefined1)uStack_144;
    goto LAB_0032c578;
  }
  iVar6 = FUN_00327ce0();
  puVar4 = puRam753792d4;
  if (iVar6 == 0xb2) {
    *(undefined1 *)puRam753792d4 = 0;
    *(undefined1 *)((int)puVar4 + 1) = 0xd;
    *(undefined1 *)((int)puVar4 + 2) = uStack_144._3_1_;
    *(undefined1 *)((int)puVar4 + 3) = uStack_144._2_1_;
    *(undefined1 *)(puVar4 + 1) = uStack_144._1_1_;
    *(undefined1 *)((int)puVar4 + 5) = (undefined1)uStack_144;
    goto LAB_0032c578;
  }
  iVar6 = FUN_00327eec();
  puVar3 = puRam755014c4;
  puVar4 = puRam753792d4;
  if (iVar6 < 0x8208) {
    if (iVar6 < 0x8201) {
      if (iVar6 < 0x800b) {
        if (iVar6 < 0x8009) {
          if (iVar6 < 0x8000) goto LAB_0032c524;
          if (iVar6 < 0x8003) {
LAB_0032c4f4:
            iVar6 = 1;
          }
          else {
            if (iVar6 < 0x8007) goto LAB_0032c524;
LAB_0032c4f8:
            iVar6 = 2;
          }
        }
        else {
          iVar6 = 4;
        }
      }
      else if (iVar6 == 0x800e) {
        iVar6 = 2;
      }
      else if (iVar6 < 0x800f) {
        if (iVar6 == 0x800c) goto LAB_0032c4f4;
        if (iVar6 != 0x800d) goto LAB_0032c524;
        iVar6 = 2;
      }
      else if (iVar6 == 0x80f1) {
        iVar6 = 7;
      }
      else {
        if (iVar6 != 0x8102) {
          if (iVar6 == 0x800f) goto LAB_0032c4f8;
          goto LAB_0032c524;
        }
        iVar6 = 8;
      }
    }
    else {
      iVar6 = 3;
    }
  }
  else if (iVar6 < 0x8416) {
    if (iVar6 < 0x8414) {
      if (0x8300 < iVar6) {
        if (iVar6 < 0x8304) {
          iVar6 = 6;
          goto LAB_0032c52a;
        }
        if (iVar6 - 0x8410U < 3) goto LAB_0032c508;
      }
LAB_0032c524:
      iVar6 = 0;
    }
    else {
      iVar6 = 5;
    }
  }
  else if (iVar6 == 0x8601) {
    iVar6 = 9;
  }
  else if (iVar6 < 0x8602) {
    if (iVar6 != 0x8416) {
      if (iVar6 == 0x8501) goto LAB_0032c4f4;
      goto LAB_0032c524;
    }
LAB_0032c508:
    iVar6 = 5;
  }
  else {
    if (1 < iVar6 - 0x8701U) goto LAB_0032c524;
    iVar6 = 10;
  }
LAB_0032c52a:
  if (iVar6 == 5) {
    *puRam755014c4 = 2;
    puVar3[1] = 0xd;
    puVar3[2] = uStack_144._3_1_;
    puVar3[3] = uStack_144._2_1_;
    puVar3[4] = uStack_144._1_1_;
    puVar3[5] = (undefined1)uStack_144;
  }
  else {
    *(undefined1 *)puRam753792d4 = 2;
    *(undefined1 *)((int)puVar4 + 1) = 0xd;
    *(undefined1 *)((int)puVar4 + 2) = uStack_144._3_1_;
    *(undefined1 *)((int)puVar4 + 3) = uStack_144._2_1_;
    *(undefined1 *)(puVar4 + 1) = uStack_144._1_1_;
    *(undefined1 *)((int)puVar4 + 5) = (undefined1)uStack_144;
  }
LAB_0032c578:
  iVar6 = FUN_00327b48();
  if (0 < iVar6) {
    FUN_00328010(*puRam753792d4,0xb56ac5c3,*(undefined1 *)puRam753792d4,
                 *(undefined1 *)((int)puRam753792d4 + 1),*(undefined1 *)((int)puRam753792d4 + 2),
                 *(undefined1 *)((int)puRam753792d4 + 3),*(undefined1 *)(puRam753792d4 + 1),
                 *(undefined1 *)((int)puRam753792d4 + 5),*(undefined1 *)((int)puRam753792d4 + 6),
                 *(undefined1 *)((int)puRam753792d4 + 7),0x69e6c5ab);
  }
  return;
LAB_0032ba5c:
  iVar8 = FUN_00327b48();
  if (0 < iVar8) {
    FUN_00328010(*_DAT_1b3d92d4,0x6f24ba7d,0xa45aba77);
  }
  FUN_00327af4("izeof");
  goto LAB_0032ba88;
LAB_0032b5fe:
  iVar8 = FUN_00327b44();
  if (0 < iVar8) {
                    /* WARNING: Subroutine does not return */
    FUN_0032800c(*_DAT_753792d9,0x7692b61f,0x7692b619);
  }
  FUN_00327af0("izeof");
  goto LAB_0032b62a;
}
