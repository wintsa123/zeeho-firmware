// 功能：实现 DES_fcrypt：处理相关业务逻辑；调用 memset、DES_set_key_unchecked、FUN_000a8c74，操作全局量 DAT_00181840、LAB_000a89d8，根据条件分支处理，包含循环遍历。
// 名称：DES_fcrypt
// 地址：0xa8938
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

char * DES_fcrypt(char *buf,char *salt,char *ret)

{
  byte bVar1;
  byte bVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined1 *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint local_b4;
  undefined4 uStack_b0;
  uchar local_ac [4];
  uchar local_a8;
  uchar local_a7;
  uchar local_a6;
  uchar local_a5;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined1 local_9c;
  DES_key_schedule DStack_98;
  undefined1 auStack_18 [4];

  bVar1 = *salt;
  *ret = bVar1;
  if (0x7e < bVar1 - 1) {
    return (char *)0x0;
  }
  bVar2 = salt[1];
  bVar1 = (&DAT_00181840)[bVar1];
  ret[1] = bVar2;
  if (0x7e < bVar2 - 1) {
    return (char *)0x0;
  }
  bVar2 = (&DAT_00181840)[bVar2];
  if (*buf == '\0') {
    iVar4 = 0;
  }
  else {
    local_ac[0] = *buf << 1;
    if (buf[1] == '\0') {
      iVar4 = 1;
    }
    else {
      local_ac[1] = buf[1] << 1;
      if (buf[2] == '\0') {
        iVar4 = 2;
      }
      else {
        local_ac[2] = buf[2] << 1;
        if (buf[3] == '\0') {
          iVar4 = 3;
        }
        else {
          local_ac[3] = buf[3] << 1;
          if (buf[4] == '\0') {
            iVar4 = 4;
          }
          else {
            local_a8 = buf[4] << 1;
            if (buf[5] == '\0') {
              iVar4 = 5;
            }
            else {
              local_a7 = buf[5] << 1;
              if (buf[6] == '\0') {
                iVar4 = 6;
              }
              else {
                local_a6 = buf[6] << 1;
                iVar4 = 7;
                if (buf[7] != '\0') {
                  local_a5 = buf[7] << 1;
                  goto LAB_000a89d8;
                }
              }
            }
          }
        }
      }
    }
  }
  memset(local_ac + iVar4,0,8 - iVar4);
LAB_000a89d8:
  DES_set_key_unchecked((const_DES_cblock *)local_ac,&DStack_98);
  FUN_000a8c74(&local_b4,&DStack_98,(uint)bVar1 << 2,(uint)bVar2 << 6);
  iVar4 = 0;
  uVar8 = 0x80;
  local_a4 = local_b4;
  local_a0 = uStack_b0;
  local_b4 = local_b4 & 0xff;
  local_9c = 0;
  pcVar3 = ret;
  do {
    uVar6 = (uint)((uVar8 & local_b4) != 0);
    if (uVar8 >> 1 != 0) {
      uVar9 = uVar8 >> 2;
      uVar6 = uVar6 << 1;
      if ((uVar8 >> 1 & local_b4) != 0) {
        uVar6 = uVar6 | 1;
      }
      if (uVar9 != 0) {
        puVar7 = auStack_18 + iVar4;
        goto LAB_000a8a34;
      }
      iVar5 = iVar4 + 1;
      puVar7 = auStack_18 + iVar4 + 1;
      bVar1 = local_ac[iVar4 + 9];
      if ((bVar1 & 0x80) != 0) {
        uVar9 = 0x40;
        uVar8 = uVar6 << 1;
        goto LAB_000a8aee;
      }
      if ((bVar1 & 0x40) != 0) {
        uVar8 = 0x20;
        uVar6 = uVar6 << 2 | 1;
        goto LAB_000a8a6c;
      }
      uVar9 = 0x10;
      uVar6 = uVar6 << 3;
      if (-1 < (int)((uint)bVar1 << 0x1a)) goto LAB_000a8b2a;
      goto LAB_000a8a80;
    }
    iVar5 = iVar4 + 1;
    puVar7 = auStack_18 + iVar4 + 1;
    bVar1 = local_ac[iVar4 + 9];
    if ((bVar1 & 0x80) == 0) {
      uVar8 = uVar6 << 2;
      if ((bVar1 & 0x40) == 0) {
        uVar6 = uVar6 << 3;
        if ((int)((uint)bVar1 << 0x1a) < 0) {
          uVar10 = 0x10;
          iVar4 = iVar5;
          goto LAB_000a8b02;
        }
        uVar8 = 0x10;
LAB_000a8a6c:
        uVar9 = uVar8 >> 1;
        uVar6 = uVar6 << 1;
        if ((uVar8 & (byte)puVar7[-0x8c]) != 0) goto LAB_000a8a80;
      }
      else {
        uVar9 = 0x20;
LAB_000a8aee:
        iVar4 = iVar4 + 1;
        uVar10 = uVar9 >> 1;
        uVar6 = (uVar8 | 1) << 1;
        iVar5 = iVar4;
        if ((uVar9 & (byte)puVar7[-0x8c]) != 0) goto LAB_000a8b02;
LAB_000a8c34:
        uVar9 = uVar10 >> 1;
        uVar6 = uVar6 << 1;
        iVar4 = iVar5;
        if ((uVar10 & (byte)puVar7[-0x8c]) != 0) {
LAB_000a8a80:
          uVar6 = uVar6 | 1;
          iVar4 = iVar5;
        }
        iVar5 = iVar4;
        if (uVar9 == 0) {
          iVar5 = iVar4 + 1;
          uVar6 = uVar6 << 1;
          if ((char)local_ac[iVar4 + 9] < '\0') {
            uVar6 = uVar6 | 1;
            uVar8 = 0x40;
          }
          else {
            uVar8 = 0x40;
          }
          goto LAB_000a8aa8;
        }
      }
      uVar8 = uVar9 >> 1;
      uVar6 = uVar6 << 1;
      if ((uVar9 & (byte)puVar7[-0x8c]) != 0) {
LAB_000a8b3c:
        uVar6 = uVar6 | 1;
      }
      if (uVar8 != 0) goto LAB_000a8aa8;
      uVar8 = 0x80;
      pcVar3[2] = (&UNK_001818c0)[uVar6];
      iVar4 = iVar5 + 1;
    }
    else {
      uVar9 = 0x40;
      uVar6 = uVar6 << 1 | 1;
      iVar4 = iVar5;
LAB_000a8a34:
      uVar6 = uVar6 << 1;
      if ((uVar9 & (byte)puVar7[-0x8c]) != 0) {
        uVar6 = uVar6 | 1;
      }
      if (uVar9 >> 1 == 0) {
        iVar5 = iVar4 + 1;
        puVar7 = auStack_18 + iVar4 + 1;
        bVar1 = local_ac[iVar4 + 9];
        if ((bVar1 & 0x80) != 0) {
          uVar8 = 0x40;
          uVar6 = uVar6 << 1 | 1;
          goto LAB_000a8a6c;
        }
        if ((bVar1 & 0x40) != 0) {
          uVar6 = uVar6 << 2 | 1;
          uVar9 = 0x20;
          goto LAB_000a8b2a;
        }
        uVar8 = 0x10;
        uVar6 = uVar6 << 3;
        if ((bVar1 & 0x20) == 0) goto LAB_000a8aa8;
        goto LAB_000a8b3c;
      }
      uVar10 = uVar9 >> 2;
      uVar6 = uVar6 << 1;
      if ((uVar9 >> 1 & (uint)(byte)puVar7[-0x8c]) != 0) {
LAB_000a8b02:
        uVar6 = uVar6 | 1;
      }
      iVar5 = iVar4;
      if (uVar10 != 0) goto LAB_000a8c34;
      iVar5 = iVar4 + 1;
      puVar7 = auStack_18 + iVar4 + 1;
      if ((local_ac[iVar4 + 9] & 0x80) == 0) {
        uVar6 = uVar6 << 2;
        if ((int)((uint)local_ac[iVar4 + 9] << 0x19) < 0) {
          uVar6 = uVar6 | 1;
          uVar8 = 0x20;
        }
        else {
          uVar8 = 0x20;
        }
      }
      else {
        uVar9 = 0x40;
        uVar6 = uVar6 << 1 | 1;
LAB_000a8b2a:
        uVar8 = uVar9 >> 1;
        uVar6 = uVar6 << 1;
        if ((uVar9 & (byte)puVar7[-0x8c]) != 0) goto LAB_000a8b3c;
      }
LAB_000a8aa8:
      pcVar3[2] = (&UNK_001818c0)[uVar6];
      iVar4 = iVar5;
    }
    if (ret + 0xc == pcVar3 + 2) {
      ret[0xd] = '\0';
      return ret;
    }
    local_b4 = (uint)local_ac[iVar4 + 8];
    pcVar3 = pcVar3 + 1;
  } while( true );
}
