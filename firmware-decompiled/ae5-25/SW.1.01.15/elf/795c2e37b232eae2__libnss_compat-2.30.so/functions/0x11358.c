// 功能：实现 _nss_compat_getgrnam_r：处理相关业务逻辑；调用 __pthread_mutex_lock、FUN_00010da8、__pthread_mutex_unlock、FUN_00010e2c、fgetpos，操作全局量 DAT_000251ac、DAT_00025194，根据条件分支处理，包含循环遍历。
// 名称：_nss_compat_getgrnam_r
// 地址：0x11358
// 组件：libnss_compat-2.30.so
// 反编译器：Ghidra 12.2

int _nss_compat_getgrnam_r
              (char *param_1,undefined4 *param_2,char *param_3,uint param_4,undefined4 *param_5)

{
  char cVar1;
  int iVar2;
  byte *pbVar3;
  ushort **ppuVar4;
  byte *pbVar5;
  int iVar6;
  char *__s1;
  int iVar7;
  uint uVar8;
  char *pcVar9;
  fpos_t fStack_4c;
  undefined4 local_40;
  undefined4 uStack_3c;
  FILE *local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  local_40 = 1;
  uStack_3c = 1;
  local_38 = (FILE *)0x0;
  uStack_34 = 0;
  local_30 = 0;
  uStack_2c = 0;
  iVar6 = 0;
  if ((*param_1 - 0x2bU & 0xfd) != 0) {
    __pthread_mutex_lock(&DAT_000251ac);
    if (DAT_00025194 == 0) {
      FUN_00010da8();
    }
    __pthread_mutex_unlock(&DAT_000251ac);
    iVar2 = FUN_00010e2c(&local_40,0);
    iVar6 = iVar2;
    if (iVar2 == 1) {
      pcVar9 = param_3 + (param_4 - 1);
LAB_000113d8:
      do {
        do {
          do {
            if (param_4 < 3) goto LAB_00011464;
            fgetpos(local_38,&fStack_4c);
            *pcVar9 = -1;
            pbVar3 = (byte *)fgets_unlocked(param_3,param_4,local_38);
            if (pbVar3 == (byte *)0x0) {
              if (-1 < local_38->_flags << 0x1b) goto LAB_0001145e;
              goto LAB_0001148c;
            }
            if (*pcVar9 != -1) goto LAB_0001145e;
            *pcVar9 = '\0';
            ppuVar4 = __ctype_b_loc();
            do {
              pbVar5 = pbVar3;
              uVar8 = (uint)*pbVar5;
              pbVar3 = pbVar5 + 1;
            } while ((int)((uint)(*ppuVar4)[uVar8] << 0x12) < 0);
          } while (uVar8 == 0x23 || uVar8 == 0);
          iVar6 = _nss_files_parse_grent(pbVar5,param_2,param_3,param_4,param_5);
        } while (iVar6 == 0);
        if (iVar6 == -1) {
LAB_0001145e:
          fsetpos(local_38,&fStack_4c);
LAB_00011464:
          iVar6 = -2;
          *param_5 = 0x22;
          break;
        }
        __s1 = (char *)*param_2;
        cVar1 = *__s1;
        if ((cVar1 - 0x2bU & 0xfd) == 0) {
          if (cVar1 == '-') {
            if ((__s1[1] != '\0') && (iVar6 = strcmp(__s1 + 1,param_1), iVar6 == 0)) {
LAB_0001148c:
              iVar6 = 0;
              break;
            }
          }
          else if ((cVar1 == '+') &&
                  (((__s1[1] == '\0' || (iVar6 = strcmp(param_1,__s1 + 1), iVar6 == 0)) &&
                   (iVar6 = FUN_00010f88(param_1,param_2,&local_40,param_3,param_4,param_5),
                   iVar6 != 2)))) break;
          goto LAB_000113d8;
        }
        iVar7 = strcmp(__s1,param_1);
        iVar6 = iVar2;
      } while (iVar7 != 0);
    }
    FUN_00010d7c(&local_40);
  }
  return iVar6;
}
