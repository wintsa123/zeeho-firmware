// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_log、av_register_all、FUN_0002d17c、av_strstart、FUN_00070240，使用字符串 "No URL Protocols are registered. Missing call…"，并访问全局量 DAT_000ec274，根据条件分支处理。
// 名称：FUN_0002d27c
// 地址：0x2d27c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0002d27c(undefined4 *param_1,char *param_2,uint param_3,undefined4 *param_4)

{
  byte bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  size_t sVar4;
  undefined4 *puVar5;
  int iVar6;
  char *__dest;
  byte *__s;
  byte *pbVar7;
  undefined4 uVar8;
  int *piVar9;
  char *__s2;
  byte *__s_00;
  undefined4 *local_2c [2];

  if (DAT_000ec274 == 0) {
    av_log(0,0x18,"No URL Protocols are registered. Missing call to av_register_all()?\n");
  }
  puVar3 = (undefined4 *)FUN_0002d17c(param_2);
  if (puVar3 == (undefined4 *)0x0) {
    *param_1 = 0;
    iVar6 = av_strstart(param_2,"https:",0);
    if (iVar6 == 0) {
      return 0xb0adaf08;
    }
    av_log(0,0x18,"https protocol not found, recompile with openssl or gnutls enabled.\n");
    return 0xb0adaf08;
  }
  if (((int)(puVar3[0xf] << 0x1e) < 0) && (iVar6 = FUN_00070240(), iVar6 == 0)) {
    return 0xfffffffb;
  }
  if (((param_3 & 1) != 0) && (puVar3[3] == 0)) {
    av_log(0,0x10,"Impossible to open the \'%s\' protocol for reading\n",*puVar3);
    return 0xfffffffb;
  }
  if (((param_3 & 2) != 0) && (puVar3[4] == 0)) {
    av_log(0,0x10,"Impossible to open the \'%s\' protocol for writing\n",*puVar3);
    return 0xfffffffb;
  }
  sVar4 = strlen(param_2);
  puVar5 = (undefined4 *)av_mallocz(sVar4 + 0x31);
  local_2c[0] = puVar5;
  if (puVar5 == (undefined4 *)0x0) {
    uVar8 = 0xfffffff4;
    *param_1 = 0;
LAB_0002d45c:
    av_freep(local_2c);
    if ((int)(puVar3[0xf] << 0x1e) < 0) {
      FUN_00070344();
    }
  }
  else {
    *puVar5 = &PTR_s_URLContext_000de560;
    puVar5[3] = puVar5 + 0xc;
    strcpy((char *)(puVar5 + 0xc),param_2);
    iVar6 = puVar3[0xd];
    puVar5[1] = puVar3;
    puVar5[4] = param_3;
    puVar5[5] = 0;
    puVar5[6] = 0;
    if (iVar6 != 0) {
      uVar8 = av_mallocz();
      puVar2 = local_2c[0];
      puVar5[2] = uVar8;
      piVar9 = (int *)local_2c[0][2];
      if (piVar9 == (int *)0x0) {
        *param_1 = 0;
        uVar8 = 0xfffffff4;
LAB_0002d4ac:
        av_freep(local_2c[0] + 2);
        goto LAB_0002d45c;
      }
      iVar6 = puVar3[0xe];
      puVar5 = local_2c[0];
      if (iVar6 != 0) {
        sVar4 = strlen((char *)*puVar3);
        __dest = strchr((char *)puVar2[3],0x2c);
        *piVar9 = iVar6;
        av_opt_set_defaults(puVar2[2]);
        puVar5 = local_2c[0];
        __s2 = (char *)local_2c[0][3];
        iVar6 = strncmp((char *)*puVar3,__s2,sVar4);
        if ((iVar6 == 0) && (__dest == __s2 + sVar4)) {
          __s_00 = (byte *)(__dest + 2);
          bVar1 = __dest[1];
          do {
            __s = (byte *)strchr((char *)__s_00,(uint)bVar1);
            if (__s == (byte *)0x0) break;
            if (__s <= __s_00) {
              if (__s == __s_00) {
                sVar4 = strlen((char *)__s);
                memmove(__dest,__s_00 + 1,sVar4);
                puVar5 = local_2c[0];
                goto joined_r0x0002d4ce;
              }
              break;
            }
            pbVar7 = (byte *)strchr((char *)(__s + 1),(uint)bVar1);
            if (pbVar7 == (byte *)0x0) break;
            *__s = 0;
            *pbVar7 = 0;
            iVar6 = av_opt_set(local_2c[0][2],__s_00,__s + 1,0);
            if (iVar6 == -0x54504ff8) {
              av_log(local_2c[0],0x10,"Key \'%s\' not found.\n",__s_00);
              *__s = bVar1;
              *pbVar7 = bVar1;
              break;
            }
            *__s = bVar1;
            __s_00 = pbVar7 + 1;
            *pbVar7 = bVar1;
          } while (-1 < iVar6);
          av_log(local_2c[0],0x10,"Error parsing options string %s\n",__dest);
          uVar8 = 0xffffffea;
          av_freep(local_2c[0] + 2);
          av_freep(local_2c);
          *param_1 = 0;
          if (local_2c[0] == (undefined4 *)0x0) goto LAB_0002d45c;
          goto LAB_0002d4ac;
        }
      }
    }
joined_r0x0002d4ce:
    if (param_4 != (undefined4 *)0x0) {
      uVar8 = param_4[1];
      puVar5[8] = *param_4;
      puVar5[9] = uVar8;
    }
    uVar8 = 0;
    *param_1 = puVar5;
  }
  return uVar8;
}
