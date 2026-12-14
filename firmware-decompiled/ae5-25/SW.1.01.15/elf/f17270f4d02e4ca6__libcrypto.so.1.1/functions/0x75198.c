// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00074e6c、FUN_00074d98、BIO_puts、FUN_000762a8、FUN_000762a0，使用字符串 "{ "，并访问全局量 DAT_00197ee4，按多分支选择处理路径。
// 名称：FUN_00075198
// 地址：0x75198
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

bool FUN_00075198(BIO *param_1,int *******param_2,int param_3,uint *param_4,uint *param_5)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  char *pcVar9;
  char *param4;
  int ******ppppppiVar10;
  int iVar11;
  code *pcVar12;
  int iVar13;
  code *local_5c;
  int *******local_3c;
  int local_38;
  BIO *local_34;
  int local_30;
  uint *local_2c;

  uVar7 = *param_5;
  uVar6 = *param_4;
  pcVar9 = (char *)0x0;
  if ((uVar7 & 0x80) != 0) {
    pcVar9 = *(char **)(param_4[4] + 0x18);
  }
  if ((int)(uVar7 << 0x19) < 0) {
    param4 = (char *)0x0;
  }
  else {
    param4 = (char *)param_4[3];
  }
  if ((int)(uVar6 << 0x13) < 0) {
    local_3c = param_2;
    param_2 = (int *******)&local_3c;
  }
  if ((uVar6 & 6) == 0) {
    pbVar8 = (byte *)param_4[4];
    pcVar12 = (code *)0x0;
    if ((*(int *)(pbVar8 + 0x10) != 0) &&
       (pcVar12 = *(code **)(*(int *)(pbVar8 + 0x10) + 0x10), pcVar12 != (code *)0x0)) {
      local_34 = param_1;
      local_30 = param_3;
      local_2c = param_5;
    }
    uVar6 = (uint)*pbVar8;
    if (uVar6 == 0) {
      if ((*(int *)(pbVar8 + 4) == 1) || (*param_2 != (int ******)0x0)) {
        if (*(int *)(pbVar8 + 8) != 0) {
          iVar2 = FUN_00075198(param_1,param_2,param_3,*(int *)(pbVar8 + 8),param_5);
          return iVar2 != 0;
        }
switchD_000754d4_caseD_5:
        iVar2 = FUN_00074e6c(param_1,param_2,pbVar8,param_3,param4,pcVar9,param_5);
        return iVar2 != 0;
      }
    }
    else if (*param_2 != (int ******)0x0) {
      switch(uVar6) {
      case 1:
      case 6:
        iVar2 = FUN_00074d98(param_1,param_3,param4,pcVar9,param_5);
        if (iVar2 == 0) {
          return false;
        }
        if (pcVar9 != (char *)0x0 || param4 != (char *)0x0) {
          if ((int)(*param_5 << 0x1e) < 0) {
            iVar2 = BIO_puts(param_1," {\n");
          }
          else {
            iVar2 = BIO_puts(param_1,"\n");
          }
          if (iVar2 < 1) {
            return false;
          }
        }
        if (pcVar12 != (code *)0x0) {
          iVar2 = (*pcVar12)(8,param_2,pbVar8,&local_34);
          if (iVar2 == 0) {
            return false;
          }
          if (iVar2 == 2) {
            return true;
          }
        }
        iVar2 = *(int *)(pbVar8 + 8);
        if (0 < *(int *)(pbVar8 + 0xc)) {
          iVar3 = 0;
          do {
            iVar3 = iVar3 + 1;
            iVar13 = FUN_000762a8(param_2,iVar2,1);
            iVar2 = iVar2 + 0x14;
            if (iVar13 == 0) {
              return false;
            }
            uVar4 = FUN_000762a0(param_2,iVar13);
            iVar13 = FUN_00075198(param_1,uVar4,param_3 + 2,iVar13,param_5);
            if (iVar13 == 0) {
              return false;
            }
          } while (iVar3 < *(int *)(pbVar8 + 0xc));
        }
        if (((int)(*param_5 << 0x1e) < 0) &&
           (iVar2 = BIO_printf(param_1,"%*s}\n",param_3,""), iVar2 < 0)) {
          return false;
        }
        if (pcVar12 == (code *)0x0) {
          return true;
        }
        iVar2 = (*pcVar12)(9,param_2,pbVar8,&local_34);
        return iVar2 != 0;
      case 2:
        iVar2 = FUN_000760a0(param_2,pbVar8);
        if ((iVar2 < 0) || (*(int *)(pbVar8 + 0xc) <= iVar2)) {
          iVar2 = BIO_printf(param_1,"ERROR: selector [%d] invalid\n",iVar2);
          return 0 < iVar2;
        }
        iVar2 = iVar2 * 0x14 + *(int *)(pbVar8 + 8);
        uVar4 = FUN_000762a0(param_2,iVar2);
        iVar2 = FUN_00075198(param_1,uVar4,param_3,iVar2,param_5);
        return iVar2 != 0;
      default:
        BIO_printf(param_1,"Unprocessed type %d\n",uVar6);
        return false;
      case 4:
        iVar2 = FUN_00074d98(param_1,param_3,param4,pcVar9,param_5);
        if (iVar2 == 0) {
          return false;
        }
        if ((*(int *)(pbVar8 + 0x10) == 0) ||
           (pcVar12 = *(code **)(*(int *)(pbVar8 + 0x10) + 0x18), pcVar12 == (code *)0x0)) {
          if (pcVar9 == (char *)0x0) {
            return true;
          }
          iVar2 = BIO_printf(param_1,":EXTERNAL TYPE %s\n",pcVar9);
          return 0 < iVar2;
        }
        iVar2 = (*pcVar12)(param_1,param_2,param_3,&DAT_00197ee4,param_5);
        if (iVar2 == 0) {
          return false;
        }
        if (iVar2 == 2) {
          iVar2 = BIO_puts(param_1,"\n");
          return 0 < iVar2;
        }
        return true;
      case 5:
        goto switchD_000754d4_caseD_5;
      }
    }
    if (-1 < (int)(uVar7 << 0x1f)) {
      return true;
    }
    iVar2 = FUN_00074d98(param_1,param_3,param4,pcVar9,param_5);
    if (iVar2 == 0) {
      return false;
    }
    iVar2 = BIO_puts(param_1,"<ABSENT>\n");
    return 0 < iVar2;
  }
  if (param4 != (char *)0x0) {
    if ((int)(uVar7 << 0x1d) < 0) {
      if ((int)(uVar6 << 0x1e) < 0) {
        pcVar9 = "SET";
      }
      else {
        pcVar9 = "SEQUENCE";
      }
      iVar2 = BIO_printf(param_1,"%*s%s OF %s {\n",param_3,"",pcVar9,(char *)param_4[3]);
    }
    else {
      iVar2 = BIO_printf(param_1,"%*s%s:\n",param_3,"",param4);
    }
    if (iVar2 < 1) {
      return false;
    }
  }
  iVar2 = 0;
  ppppppiVar10 = *param_2;
  do {
    iVar3 = OPENSSL_sk_num(ppppppiVar10);
    if (iVar3 <= iVar2) {
      if (iVar2 == 0) {
        if (ppppppiVar10 == (int ******)0x0) {
          pcVar9 = "ABSENT";
        }
        else {
          pcVar9 = "EMPTY";
        }
        iVar2 = BIO_printf(param_1,"%*s<%s>\n",param_3 + 2,"",pcVar9);
        if (iVar2 < 1) {
          return false;
        }
      }
      if ((int)(*param_5 << 0x1e) < 0) {
        iVar2 = BIO_printf(param_1,"%*s}\n",param_3,"");
        return 0 < iVar2;
      }
      return true;
    }
    if ((iVar2 != 0) && (iVar3 = BIO_puts(param_1,"\n"), iVar3 < 1)) {
      return false;
    }
    local_38 = OPENSSL_sk_value(ppppppiVar10,iVar2);
    pbVar8 = (byte *)param_4[4];
    iVar13 = param_3 + 2;
    iVar3 = *(int *)(pbVar8 + 0x10);
    if (iVar3 == 0) {
      local_5c = (code *)0x0;
    }
    else {
      local_5c = *(code **)(iVar3 + 0x10);
      if (local_5c != (code *)0x0) {
        local_2c = param_5;
        local_34 = param_1;
        local_30 = iVar13;
      }
    }
    bVar1 = *pbVar8;
    if (bVar1 == 0) {
      if ((*(int *)(pbVar8 + 4) == 1) || (local_38 != 0)) {
        if (*(int *)(pbVar8 + 8) == 0) goto switchD_0007529e_caseD_5;
        iVar3 = FUN_00075198(param_1,&local_38,iVar13,*(int *)(pbVar8 + 8),param_5);
joined_r0x000753dc:
        if (iVar3 == 0) {
          return false;
        }
        goto LAB_00075248;
      }
LAB_00075234:
      if ((int)(*param_5 << 0x1f) < 0) {
        iVar3 = BIO_puts(param_1,"<ABSENT>\n");
joined_r0x00075246:
        if (iVar3 < 1) {
          return false;
        }
      }
    }
    else {
      if (local_38 == 0) goto LAB_00075234;
      switch(bVar1) {
      case 1:
      case 6:
        if (local_5c != (code *)0x0) {
          iVar3 = (*local_5c)(8,&local_38,pbVar8,&local_34);
          if (iVar3 == 0) {
            return false;
          }
          if (iVar3 == 2) break;
        }
        iVar3 = *(int *)(pbVar8 + 8);
        if (0 < *(int *)(pbVar8 + 0xc)) {
          iVar11 = 0;
          do {
            iVar11 = iVar11 + 1;
            iVar5 = FUN_000762a8(&local_38,iVar3,1);
            iVar3 = iVar3 + 0x14;
            if (iVar5 == 0) {
              return false;
            }
            uVar4 = FUN_000762a0(&local_38,iVar5);
            iVar5 = FUN_00075198(param_1,uVar4,param_3 + 4,iVar5,param_5);
            if (iVar5 == 0) {
              return false;
            }
          } while (iVar11 < *(int *)(pbVar8 + 0xc));
        }
        if (((int)(*param_5 << 0x1e) < 0) &&
           (iVar3 = BIO_printf(param_1,"%*s}\n",iVar13,""), iVar3 < 0)) {
          return false;
        }
        if (local_5c != (code *)0x0) {
          iVar3 = (*local_5c)(9,&local_38,pbVar8,&local_34);
joined_r0x000754c0:
          if (iVar3 == 0) {
            return false;
          }
        }
        break;
      case 2:
        iVar3 = FUN_000760a0(&local_38,pbVar8);
        if ((-1 < iVar3) && (iVar3 < *(int *)(pbVar8 + 0xc))) {
          iVar3 = iVar3 * 0x14 + *(int *)(pbVar8 + 8);
          uVar4 = FUN_000762a0(&local_38,iVar3);
          iVar3 = FUN_00075198(param_1,uVar4,iVar13,iVar3,param_5);
          goto joined_r0x000754c0;
        }
        iVar3 = BIO_printf(param_1,"ERROR: selector [%d] invalid\n",iVar3);
        goto joined_r0x00075246;
      default:
        BIO_printf(param_1,"Unprocessed type %d\n",(uint)bVar1);
        return false;
      case 4:
        if ((iVar3 != 0) && (*(code **)(iVar3 + 0x18) != (code *)0x0)) {
          iVar3 = (**(code **)(iVar3 + 0x18))(param_1,&local_38,iVar13,&DAT_00197ee4,param_5);
          if (iVar3 == 0) {
            return false;
          }
          if (iVar3 == 2) {
            iVar3 = BIO_puts(param_1,"\n");
            goto joined_r0x00075246;
          }
        }
        break;
      case 5:
switchD_0007529e_caseD_5:
        iVar3 = FUN_00074e6c(param_1,&local_38,pbVar8,iVar13,0,0,param_5);
        goto joined_r0x000753dc;
      }
    }
LAB_00075248:
    iVar2 = iVar2 + 1;
  } while( true );
}
