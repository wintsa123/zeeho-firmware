// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ERR_put_error、strncmp、FUN_0002f818、FUN_0002f0cc，使用字符串 "ssl/ssl_ciph.c"，并访问全局量 LAB_0002f902，根据条件分支处理。
// 名称：FUN_0002f8d4
// 地址：0x2f8d4
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4
FUN_0002f8d4(byte *param_1,undefined4 param_2,undefined4 param_3,int *param_4,uint *param_5)

{
  int *piVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  char *__s2;
  int *piVar8;
  uint uVar9;
  size_t __n;
  byte *__s1;
  bool bVar10;
  bool bVar11;
  int local_54;
  uint local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  int local_3c;
  undefined4 local_38;

  bVar2 = *param_1;
  if (bVar2 == 0) {
    return 1;
  }
  local_38 = 1;
LAB_0002f902:
  do {
    if (bVar2 == 0x2d) {
      param_1 = param_1 + 1;
      local_54 = 3;
    }
    else if (bVar2 == 0x2b) {
      param_1 = param_1 + 1;
      local_54 = 4;
    }
    else if (bVar2 == 0x21) {
      param_1 = param_1 + 1;
      local_54 = 2;
    }
    else if (bVar2 == 0x40) {
      param_1 = param_1 + 1;
      local_54 = 5;
    }
    else {
      if ((!(bVar2 != 0x20 && bVar2 != 0x3a)) || (!(bVar2 != 0x2c && bVar2 != 0x3b))) {
        bVar2 = param_1[1];
        param_1 = param_1 + 1;
        if (bVar2 == 0) {
          return local_38;
        }
        goto LAB_0002f902;
      }
      local_54 = 1;
    }
    local_3c = 0;
    local_44 = 0;
    local_40 = 0;
    local_4c = 0;
    local_48 = 0;
    uVar9 = 0;
    __s1 = param_1;
LAB_0002f976:
    bVar2 = *__s1;
    __n = 0;
    param_1 = __s1;
    while( true ) {
      uVar7 = (uint)bVar2;
      uVar4 = uVar7 - 0x2d & 0xff;
      if ((0x19 < (uVar7 & 0xffffffdf) - 0x41) &&
         ((0x10 < uVar4 || (-1 < (int)((0x11ffbU >> uVar4) << 0x1f))))) break;
      param_1 = param_1 + 1;
      bVar2 = *param_1;
      __n = __n + 1;
    }
    if (__n == 0) {
      param_1 = param_1 + 1;
      ERR_put_error(0x14,0xe6,0x118,"ssl/ssl_ciph.c",0x402);
      if (local_54 == 5) goto LAB_0002fb16;
      local_38 = 0;
LAB_0002f9d6:
      bVar2 = *param_1;
      while( true ) {
        if (bVar2 == 0) {
          return local_38;
        }
        if (((byte)(bVar2 - 0x20) < 0x1c) &&
           ((int)((0xc001001U >> (uint)(byte)(bVar2 - 0x20)) << 0x1f) < 0)) break;
        param_1 = param_1 + 1;
        bVar2 = *param_1;
      }
    }
    else {
      if (local_54 == 5) {
        if (__n == 8) {
          iVar3 = strncmp((char *)__s1,"STRENGTH",8);
          if (iVar3 != 0) goto LAB_0002fb16;
          iVar3 = FUN_0002f818(param_2,param_3);
          if (iVar3 == 0) {
            local_38 = 0;
          }
        }
        else if ((__n == 10) && (iVar3 = strncmp((char *)__s1,"SECLEVEL=",9), iVar3 == 0)) {
          if (__s1[9] - 0x30 < 6) {
            *param_5 = __s1[9] - 0x30;
          }
          else {
            ERR_put_error(0x14,0xe6,0x118,"ssl/ssl_ciph.c",0x4a0);
            local_38 = 0;
          }
        }
        else {
LAB_0002fb16:
          ERR_put_error(0x14,0xe6,0x118,"ssl/ssl_ciph.c",0x4a7);
          local_38 = 0;
        }
        bVar2 = *param_1;
        if (bVar2 == 0) {
          return local_38;
        }
        while ((0x1b < (byte)(bVar2 - 0x20) ||
               (-1 < (int)((0xc001001U >> (uint)(byte)(bVar2 - 0x20)) << 0x1f)))) {
          param_1 = param_1 + 1;
          bVar2 = *param_1;
          if (bVar2 == 0) {
            return local_38;
          }
        }
      }
      else {
        if (uVar7 == 0x2b) {
          param_1 = param_1 + 1;
        }
        piVar8 = (int *)*param_4;
        piVar1 = param_4;
        while( true ) {
          if (piVar8 == (int *)0x0) goto LAB_0002f9d6;
          __s2 = (char *)piVar8[1];
          iVar3 = strncmp((char *)__s1,__s2,__n);
          if ((iVar3 == 0) && (__s2[__n] == '\0')) break;
          piVar1 = piVar1 + 1;
          piVar8 = (int *)*piVar1;
        }
        uVar4 = piVar8[4];
        if (uVar4 != 0) {
          if (local_4c == 0) {
            local_4c = uVar4;
          }
          else {
            local_4c = uVar4 & local_4c;
            if (local_4c == 0) goto LAB_0002f9d6;
          }
        }
        uVar4 = piVar8[5];
        if (uVar4 != 0) {
          if (local_48 == 0) {
            local_48 = uVar4;
          }
          else {
            local_48 = uVar4 & local_48;
            if (local_48 == 0) goto LAB_0002f9d6;
          }
        }
        uVar4 = piVar8[6];
        if (uVar4 != 0) {
          if (local_44 == 0) {
            local_44 = uVar4;
          }
          else {
            local_44 = uVar4 & local_44;
            if (local_44 == 0) goto LAB_0002f9d6;
          }
        }
        uVar4 = piVar8[7];
        if (uVar4 != 0) {
          if (local_40 == 0) {
            local_40 = uVar4;
          }
          else {
            local_40 = uVar4 & local_40;
            if (local_40 == 0) goto LAB_0002f9d6;
          }
        }
        uVar5 = piVar8[0xc];
        uVar4 = uVar5 & 0x1f;
        if (uVar4 == 0) {
LAB_0002fa68:
          uVar4 = uVar9;
          if ((uVar5 & 0x20) != 0) {
            if ((uVar4 & 0x20) == 0) goto LAB_0002faf4;
            uVar4 = uVar4 & (uVar5 | 0xffffffdf);
            if ((uVar4 & 0x20) == 0) goto LAB_0002f9d6;
          }
        }
        else {
          if ((uVar9 & 0x1f) != 0) {
            uVar9 = uVar9 & (uVar5 | 0xffffffe0);
            if ((uVar9 & 0x1f) == 0) goto LAB_0002f9d6;
            goto LAB_0002fa68;
          }
          if ((uVar5 & 0x20) != 0) {
LAB_0002faf4:
            uVar4 = uVar4 | uVar5 & 0x20;
          }
        }
        if (*piVar8 == 0) {
          iVar6 = piVar8[8];
          iVar3 = 0;
          if ((iVar6 != 0) &&
             (bVar10 = local_3c != 0, bVar11 = iVar6 != local_3c, local_3c = iVar6, bVar10 && bVar11
             )) goto LAB_0002f9d6;
        }
        else {
          iVar3 = piVar8[3];
        }
        if (uVar7 == 0x2b) break;
        FUN_0002f0cc(iVar3,local_4c,local_48,local_44,local_40,local_3c,uVar4,local_54,0xffffffff,
                     param_2,param_3);
      }
      bVar2 = *param_1;
      if (bVar2 == 0) {
        return local_38;
      }
    }
  } while( true );
  uVar9 = uVar4;
  __s1 = param_1;
  goto LAB_0002f976;
}
