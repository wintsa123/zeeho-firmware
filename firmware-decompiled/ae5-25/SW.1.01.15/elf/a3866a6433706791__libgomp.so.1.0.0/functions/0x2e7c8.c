// 功能：解析线程亲和性格式串，依次拼接文字、转义百分号及线程字段，返回所需总长度。
// 名称：FUN_0002e7c8
// 地址：0x2e7c8
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_0002e7c8(undefined4 param_1,undefined4 param_2,byte *param_3,__pid_t param_4,int *param_5,
                int param_6)

{
  byte bVar1;
  byte *pbVar2;
  __pid_t _Var3;
  size_t sVar4;
  size_t sVar5;
  byte **__name;
  int iVar6;
  uint uVar7;
  int iVar8;
  byte *__nptr;
  char *pcVar9;
  undefined4 uVar10;
  byte *local_14c;
  int local_148;
  char *local_144;
  char *local_138;
  int local_12c;
  byte *local_128 [65];

  local_144 = "%d";
  local_138 = "0x%lx";
  local_12c = 0;
  do {
    pbVar2 = (byte *)strchr((char *)param_3,0x25);
    while( true ) {
      if (pbVar2 == (byte *)0x0) {
        sVar4 = strlen((char *)param_3);
        pbVar2 = param_3 + sVar4;
      }
      if (param_3 != pbVar2) {
        FUN_0002e650(param_1,param_2,&local_12c,param_3,(int)pbVar2 - (int)param_3);
      }
      if (*pbVar2 == 0) {
        return local_12c;
      }
      uVar7 = (uint)pbVar2[1];
      if (uVar7 == 0x25) break;
      if (uVar7 == 0x30) {
        __nptr = pbVar2 + 2;
        if (pbVar2[2] != 0x2e) {
                    /* WARNING: Subroutine does not return */
          FUN_00019fd8("leading zero not followed by dot in affinity format");
        }
        uVar10 = 1;
LAB_0002e9e0:
        pbVar2 = __nptr + 1;
        __nptr = __nptr + 1;
        if (8 < *pbVar2 - 0x31) {
                    /* WARNING: Subroutine does not return */
          FUN_00019fd8("leading zero or right justification in affinity format requires size");
        }
        local_148 = 1;
LAB_0002e9f0:
        local_14c = (byte *)strtoul((char *)__nptr,(char **)local_128,10);
        uVar7 = (uint)*local_128[0];
        __nptr = local_128[0];
      }
      else {
        __nptr = pbVar2 + 1;
        if (uVar7 == 0x2e) {
          uVar10 = 0;
          goto LAB_0002e9e0;
        }
        uVar10 = 0;
        if (uVar7 - 0x31 < 9) {
          local_148 = 0;
          goto LAB_0002e9f0;
        }
        local_14c = (byte *)0xffffffff;
        local_148 = 0;
      }
      param_3 = __nptr;
      if (uVar7 == 0x7b) {
        pbVar2 = __nptr + 1;
        iVar8 = 0;
        pcVar9 = s_team_num_000422e0;
        while( true ) {
          bVar1 = pcVar9[0x12];
          iVar6 = strncmp((char *)pbVar2,pcVar9,(uint)bVar1);
          if ((iVar6 == 0) && (iVar6 = bVar1 + 1, param_3 = __nptr + iVar6, __nptr[iVar6] == 0x7d))
          break;
          iVar8 = iVar8 + 1;
          pcVar9 = pcVar9 + 0x14;
          if (iVar8 == 10) goto LAB_0002ea38;
        }
        uVar7 = (uint)(byte)s_tnum_teams_000422f3[iVar8 * 0x14];
        if (uVar7 == 0x7b) {
          pbVar2 = param_3 + 1;
LAB_0002ea38:
          pcVar9 = strchr((char *)pbVar2,0x7d);
          if (pcVar9 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_00019fd8("unterminated long type name \'%s\' in affinity format",pbVar2);
          }
                    /* WARNING: Subroutine does not return */
          FUN_00019fd8("unsupported long type name \'%.*s\' in affinity format",
                       (int)pcVar9 - (int)pbVar2,pbVar2);
        }
      }
      iVar8 = local_12c;
      switch(uVar7) {
      case 0x41:
        if (local_14c == (byte *)0xffffffff) {
          FUN_0002774c(param_1,param_2,&local_12c,param_6 + -1);
        }
        else if (local_148 == 0) {
          FUN_0002774c(param_1,param_2,&local_12c,param_6 + -1);
          if ((byte *)(local_12c - iVar8) < local_14c) {
            FUN_0002e520(param_1,param_2,&local_12c,0x20,local_14c + (iVar8 - local_12c));
          }
        }
        else {
          local_128[0] = (byte *)0x0;
          FUN_0002774c(0,0,local_128,param_6 + -1);
          if (local_128[0] < local_14c) {
            FUN_0002e520(param_1,param_2,&local_12c,0x20,(int)local_14c - (int)local_128[0]);
          }
          FUN_0002774c(param_1,param_2,&local_12c,param_6 + -1);
        }
        goto LAB_0002e8e8;
      default:
                    /* WARNING: Subroutine does not return */
        FUN_00019fd8("unsupported type %c in affinity format");
      case 0x48:
        iVar8 = 0x100;
        __name = local_128;
        while( true ) {
          sVar4 = iVar8 - 1;
          *(char *)((int)__name + sVar4) = '\0';
          iVar6 = gethostname((char *)__name,sVar4);
          if ((iVar6 == 0) && (sVar5 = strlen((char *)__name), sVar5 < sVar4)) {
            FUN_0002e694(param_1,param_2,&local_12c,local_148,local_14c,__name,sVar5);
            if (__name != local_128) {
              free(__name);
            }
            goto LAB_0002e8e8;
          }
          if (iVar8 == 0x100000) break;
          iVar8 = iVar8 * 2;
          if (iVar8 == 0x200) {
            __name = (byte **)FUN_00019d80(0x200);
          }
          else {
            __name = (byte **)FUN_00019dbc(__name,iVar8);
          }
        }
        if (__name != local_128) {
          free(__name);
        }
        FUN_0002e694(param_1,param_2,&local_12c,local_148,local_14c,&DAT_00031be0,4);
        goto LAB_0002e8e8;
      case 0x4c:
        _Var3 = param_5[4];
        break;
      case 0x4e:
        _Var3 = 1;
        if ((__pid_t *)*param_5 != (__pid_t *)0x0) {
          _Var3 = *(__pid_t *)*param_5;
        }
        break;
      case 0x50:
        _Var3 = getpid();
        break;
      case 0x54:
        _Var3 = omp_get_num_teams();
        break;
      case 0x61:
        _Var3 = -1;
        if (*param_5 != 0) {
          _Var3 = *(__pid_t *)(*param_5 + 0x14);
        }
        break;
      case 0x69:
        pcVar9 = local_138;
        _Var3 = param_4;
        goto LAB_0002e8ca;
      case 0x6e:
        _Var3 = param_5[3];
        break;
      case 0x74:
        _Var3 = omp_get_team_num();
      }
      pcVar9 = local_144;
LAB_0002e8ca:
      sprintf((char *)local_128,pcVar9,_Var3);
      FUN_0002e6f0(param_1,param_2,&local_12c,uVar10,local_148,local_14c,local_128);
LAB_0002e8e8:
      param_3 = param_3 + 1;
      pbVar2 = (byte *)strchr((char *)param_3,0x25);
    }
    param_3 = pbVar2 + 2;
    FUN_0002e650(param_1,param_2,&local_12c,&DAT_00031af4,1);
  } while( true );
}
