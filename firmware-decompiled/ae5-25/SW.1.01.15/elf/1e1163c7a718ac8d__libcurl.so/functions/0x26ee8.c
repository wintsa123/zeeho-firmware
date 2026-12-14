// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00020dc4、strtoul、FUN_00020e30、curl_maprintf、strchr，使用字符串 "Bad PASV/EPSV response: %03d"，并访问全局量 DAT_00075874，根据条件分支处理。
// 名称：FUN_00026ee8
// 地址：0x26ee8
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_00026ee8(int param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  ulong uVar3;
  byte *__nptr;
  uint uVar4;
  int iVar5;
  char **ppcVar6;
  undefined4 uVar7;
  byte *__s;
  int iVar8;
  undefined4 *local_130;
  char *local_12c;
  char *local_128 [4];
  int local_118;
  short asStack_114 [120];

  iVar5 = *(int *)(param_1 + 0xc);
  local_130 = (undefined4 *)0x0;
  iVar8 = *(int *)(param_1 + 0x7d8);
  __s = (byte *)(iVar8 + 4);
  (*DAT_00075874)(*(undefined4 *)(iVar5 + 0x2a4));
  *(undefined4 *)(iVar5 + 0x2a4) = 0;
  if (*(int *)(iVar5 + 0x2d0) != 0) {
    if ((*(int *)(iVar5 + 0x2d0) != 1) || (param_2 != 0xe3)) {
      FUN_00020dc4(param_1,"Bad PASV/EPSV response: %03d",param_2);
      return 0xd;
    }
    uVar4 = (uint)*(byte *)(iVar8 + 4);
    if (uVar4 != 0) {
      do {
        __nptr = __s;
        ppcVar6 = &local_12c;
        if (uVar4 - 0x30 < 10) {
          while (pcVar2 = (char *)strtoul((char *)__nptr,&local_12c,10), pcVar2 < (char *)0x100) {
            ppcVar6 = ppcVar6 + 1;
            *ppcVar6 = pcVar2;
            __nptr = (byte *)(local_12c + 1);
            if ((char **)asStack_114 == ppcVar6) {
              if (*__s == 0) goto LAB_0002701e;
              if ((int)((uint)*(byte *)(param_1 + 0x675) << 0x1f) < 0) {
                FUN_00020e30(param_1,"Skip %u.%u.%u.%u for data connection, re-use %s instead",
                             local_128[0],local_128[1],local_128[2],local_128[3],
                             *(undefined4 *)(iVar5 + 0x4c));
                if ((*(byte *)(iVar5 + 0x1b0) & 10) == 0) {
                  iVar8 = iVar5 + 0xac;
                }
                else {
                  iVar8 = *(int *)(iVar5 + 0x4c);
                }
                iVar8 = (*DAT_0007587c)(iVar8);
                *(int *)(iVar5 + 0x2a4) = iVar8;
              }
              else {
                iVar8 = curl_maprintf("%u.%u.%u.%u",local_128[0],local_128[1],local_128[2],
                                      local_128[3]);
                *(int *)(iVar5 + 0x2a4) = iVar8;
              }
              if (iVar8 == 0) goto LAB_00026fc2;
              *(short *)(iVar5 + 0x2dc) = asStack_114[0] + (short)(local_118 << 8);
              goto LAB_0002709e;
            }
            if ((*local_12c != ',') || (9 < (byte)local_12c[1] - 0x30)) break;
          }
        }
        __s = __s + 1;
        uVar4 = (uint)*__s;
      } while (uVar4 != 0);
    }
LAB_0002701e:
    FUN_00020dc4(param_1,"Couldn\'t interpret the 227-response");
    return 0xe;
  }
  if (param_2 == 0xe5) {
    pcVar2 = strchr((char *)__s,0x28);
    if ((((pcVar2 == (char *)0x0) || (pcVar2[2] != pcVar2[1])) ||
        (cVar1 = pcVar2[3], cVar1 != pcVar2[2])) ||
       ((9 < (byte)pcVar2[4] - 0x30 ||
        (uVar3 = strtoul(pcVar2 + 4,local_128,10), *local_128[0] != cVar1)))) {
      FUN_00020dc4(param_1,"Weirdly formatted EPSV reply");
      return 0xd;
    }
    if (0xffff < uVar3) {
      FUN_00020dc4(param_1,"Illegal port number in EPSV reply");
      return 0xd;
    }
    *(short *)(iVar5 + 0x2dc) = (short)uVar3;
    if ((*(byte *)(iVar5 + 0x1b0) & 10) == 0) {
      iVar8 = iVar5 + 0xac;
    }
    else {
      iVar8 = *(int *)(iVar5 + 0x4c);
    }
    iVar8 = (*DAT_0007587c)(iVar8);
    *(int *)(iVar5 + 0x2a4) = iVar8;
    if (iVar8 != 0) {
LAB_0002709e:
      if ((int)((uint)*(byte *)(iVar5 + 0x1b0) << 0x1a) < 0) {
        if ((int)((uint)*(byte *)(iVar5 + 0x1b0) << 0x1e) < 0) {
          uVar7 = *(undefined4 *)(iVar5 + 0x74);
        }
        else {
          uVar7 = *(undefined4 *)(iVar5 + 0x94);
        }
        iVar8 = FUN_0002c554(param_1,uVar7,*(undefined4 *)(iVar5 + 0x2fc),0,&local_130);
        if (iVar8 == 1) {
          FUN_00018f70(param_1,&local_130);
        }
        uVar4 = *(uint *)(iVar5 + 0x2fc) & 0xffff;
        if (local_130 == (undefined4 *)0x0) {
          FUN_00020dc4(param_1,"Can\'t resolve proxy host %s:%hu",uVar7,uVar4);
          return 5;
        }
      }
      else {
        pcVar2 = *(char **)(iVar5 + 0x2a4);
        if (((*(uint *)(iVar5 + 0x1b0) & 0x1000080) == 0x1000000) && (*pcVar2 == '\0')) {
          FUN_0001d024(param_1,iVar5);
          (*DAT_00075874)(*(undefined4 *)(iVar5 + 0x2a4));
          *(undefined4 *)(iVar5 + 0x2a4) = 0;
          if ((*(byte *)(iVar5 + 0x1b0) & 10) == 0) {
            iVar8 = iVar5 + 0xac;
          }
          else {
            iVar8 = *(int *)(iVar5 + 0x4c);
          }
          pcVar2 = (char *)(*DAT_0007587c)(iVar8);
          *(char **)(iVar5 + 0x2a4) = pcVar2;
          if (pcVar2 == (char *)0x0) goto LAB_00026fc2;
        }
        iVar8 = FUN_0002c554(param_1,pcVar2,*(undefined2 *)(iVar5 + 0x2dc),0,&local_130);
        if (iVar8 == 1) {
          FUN_00018f70(param_1,&local_130);
        }
        uVar4 = (uint)*(ushort *)(iVar5 + 0x2dc);
        if (local_130 == (undefined4 *)0x0) {
          FUN_00020dc4(param_1,"Can\'t resolve new host %s:%hu",*(undefined4 *)(iVar5 + 0x2a4),uVar4
                      );
          return 0xf;
        }
      }
      iVar8 = FUN_0001e7a4(param_1,iVar5,1,local_130,(*(byte *)(iVar5 + 0x1b2) & 0xf) >> 3);
      if (iVar8 != 0) {
        FUN_0002c168(param_1,local_130);
        if (*(int *)(iVar5 + 0x2d0) != 0 || param_2 != 0xe5) {
          return iVar8;
        }
        goto LAB_00026f2a;
      }
      if ((int)((uint)*(byte *)(param_1 + 0x676) << 0x1b) < 0) {
        uVar7 = *(undefined4 *)(iVar5 + 0x2a4);
        FUN_0002be68(*local_130,local_128,0x100);
        FUN_00020e30(param_1,"Connecting to %s (%s) port %d",uVar7,local_128,uVar4);
      }
      FUN_0002c168(param_1,local_130);
      (*DAT_00075874)(*(undefined4 *)(iVar5 + 0x58));
      *(undefined4 *)(iVar5 + 0x58) = 0;
      *(undefined2 *)(iVar5 + 0x30e) = *(undefined2 *)(iVar5 + 0x2dc);
      iVar8 = (*DAT_0007587c)(*(undefined4 *)(iVar5 + 0x2a4));
      *(int *)(iVar5 + 0x58) = iVar8;
      if (iVar8 != 0) {
        *(byte *)(iVar5 + 0x1b1) = *(byte *)(iVar5 + 0x1b1) | 0x20;
        *(undefined1 *)(*(int *)(param_1 + 0xc) + 0x2de) = 0;
        return 0;
      }
    }
LAB_00026fc2:
    iVar5 = 0x1b;
  }
  else {
LAB_00026f2a:
    iVar5 = FUN_000266d8(param_1,iVar5);
  }
  return iVar5;
}
