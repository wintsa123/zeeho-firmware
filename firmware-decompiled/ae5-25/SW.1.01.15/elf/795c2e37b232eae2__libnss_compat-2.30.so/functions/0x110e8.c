// 功能：实现 _nss_compat_getgrent_r：处理相关业务逻辑；调用 __pthread_mutex_lock、FUN_00010da8、FUN_00010e2c、FUN_00010fd4、fgetpos，操作全局量 DAT_000251ac、DAT_00025194，根据条件分支处理，包含循环遍历。
// 名称：_nss_compat_getgrent_r
// 地址：0x110e8
// 组件：libnss_compat-2.30.so
// 反编译器：Ghidra 12.2

uint _nss_compat_getgrent_r(undefined4 *param_1,char *param_2,uint param_3,undefined4 *param_4)

{
  char cVar1;
  undefined4 *puVar2;
  byte *pbVar3;
  ushort **ppuVar4;
  byte *pbVar5;
  int iVar6;
  uint uVar7;
  size_t __n;
  char *pcVar8;
  void *__dest;
  undefined4 *local_50 [2];
  undefined1 *local_48;
  char *local_44;
  undefined4 *local_40;
  undefined4 *local_3c;
  fpos_t fStack_34;

  local_40 = param_1;
  local_3c = param_4;
  __pthread_mutex_lock(&DAT_000251ac);
  if (DAT_00025194 == 0) {
    FUN_00010da8();
  }
  if ((DAT_000250b8 != (FILE *)0x0) || (uVar7 = FUN_00010e2c(&DAT_000250b0,1), uVar7 == 1)) {
    if (DAT_000250b0 == '\0') {
      uVar7 = DAT_000250b4;
      if (DAT_000251a4 == 0) {
LAB_0001127a:
        uVar7 = 0xffffffff;
      }
      else {
joined_r0x0001122a:
        DAT_000250b4 = uVar7;
        if (uVar7 == 1) {
          uVar7 = FUN_00010fd4(local_40,param_2,param_3,local_3c);
        }
      }
    }
    else {
      local_48 = &DAT_000250b0;
LAB_0001116c:
      do {
        do {
          local_44 = (char *)(param_3 - 1);
          do {
            pcVar8 = param_2 + (int)local_44;
            do {
              if (param_3 < 3) goto LAB_0001124c;
              fgetpos(DAT_000250b8,&fStack_34);
              *pcVar8 = -1;
              pbVar3 = (byte *)fgets_unlocked(param_2,param_3,DAT_000250b8);
              if (pbVar3 == (byte *)0x0) {
                if (-1 < DAT_000250b8->_flags << 0x1b) goto LAB_00011246;
                uVar7 = 0;
                goto LAB_00011146;
              }
              if (*pcVar8 != -1) goto LAB_00011246;
              *pcVar8 = '\0';
              ppuVar4 = __ctype_b_loc();
              do {
                pbVar5 = pbVar3;
                uVar7 = (uint)*pbVar5;
                pbVar3 = pbVar5 + 1;
              } while ((int)((uint)(*ppuVar4)[uVar7] << 0x12) < 0);
            } while (uVar7 == 0x23 || uVar7 == 0);
            local_50[0] = local_3c;
            iVar6 = _nss_files_parse_grent(pbVar5,local_40,param_2,param_3);
          } while (iVar6 == 0);
          if (iVar6 == -1) goto LAB_00011246;
          pcVar8 = (char *)*local_40;
          cVar1 = *pcVar8;
          if ((cVar1 - 0x2bU & 0xfd) != 0) {
LAB_000112fe:
            uVar7 = 1;
            goto LAB_00011146;
          }
          if (cVar1 == '-') {
            if ((pcVar8[1] & 0xbfU) != 0) {
              FUN_00010ef4(pcVar8 + 1,&DAT_000250b0);
            }
            goto LAB_0001116c;
          }
        } while (cVar1 != '+');
        if ((pcVar8[1] & 0xbfU) == 0) {
          if (pcVar8[1] == 0) {
            DAT_000250b0 = '\0';
            if (DAT_000251a4 == 0) goto LAB_0001127a;
            DAT_000250b0 = '\0';
            uVar7 = DAT_000250b4;
            goto joined_r0x0001122a;
          }
          goto LAB_0001116c;
        }
        __n = strlen(pcVar8);
        local_44 = pcVar8 + 1;
        iVar6 = -(__n + 7 & 0xfffffff8);
        __dest = (void *)((int)local_50 + iVar6 + 8);
        memcpy(__dest,local_44,__n);
        puVar2 = local_3c;
        *(uint *)((int)local_50 + iVar6) = param_3;
        *(undefined4 **)((int)local_50 + iVar6 + 4) = puVar2;
        uVar7 = FUN_00010f88(local_44,local_40,local_48,param_2);
        FUN_00010ef4(__dest,local_48);
        if (uVar7 == 1) goto LAB_000112fe;
      } while ((uVar7 & 0xfffffffd) == 0);
      if (uVar7 == 0xfffffffe) {
LAB_00011246:
        fsetpos(DAT_000250b8,&fStack_34);
LAB_0001124c:
        uVar7 = 0xfffffffe;
        *local_3c = 0x22;
      }
    }
  }
LAB_00011146:
  __pthread_mutex_unlock(&DAT_000251ac);
  return uVar7;
}
