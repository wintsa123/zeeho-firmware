// 功能：实现 BIO_dump_indent_cb：输出日志或调试信息；调用 FUN_001714d8、BIO_snprintf，使用字符串 "%*s%04x -"，根据条件分支处理，包含循环遍历。
// 名称：BIO_dump_indent_cb
// 地址：0x78d84
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int BIO_dump_indent_cb(cb *cb,void *u,char *s,int len,int indent)

{
  byte *pbVar1;
  uint uVar2;
  size_t sVar3;
  byte bVar4;
  uint uVar5;
  uint param3;
  int iVar6;
  size_t len_00;
  int iVar7;
  uint param5;
  int iVar8;
  uchar param4;
  int local_17c;
  int local_178;
  int local_168;
  byte abStack_14c [296];

  if (0x7f < indent) {
    indent = 0x80;
  }
  param3 = indent & ~(indent >> 0x1f);
  if ((int)param3 < 7) {
    iVar6 = 0;
  }
  else {
    iVar6 = param3 - 6;
  }
  iVar8 = iVar6 + 6;
  if (-1 < iVar6 + 3) {
    iVar8 = iVar6 + 3;
  }
  iVar6 = 0x10 - (iVar8 >> 2);
  local_168 = FUN_001714d8(len,iVar6);
  if (local_168 * iVar6 < len) {
    local_168 = local_168 + 1;
  }
  if (local_168 < 1) {
    return 0;
  }
  param5 = 0;
  local_17c = 0;
  local_178 = 0;
  iVar8 = len;
  do {
    while( true ) {
      sVar3 = BIO_snprintf((char *)abStack_14c,0x121,"%*s%04x - ",param3,"",param5);
      if (iVar6 < 1) {
        uVar5 = 0x121 - sVar3;
        len_00 = sVar3;
        if (2 < uVar5) {
          pbVar1 = abStack_14c + sVar3;
          pbVar1[0] = 0x20;
          pbVar1[1] = 0x20;
          len_00 = sVar3 + 2;
          abStack_14c[sVar3 + 2] = 0;
          uVar5 = 0x121 - len_00;
        }
      }
      else {
        uVar5 = 0x121 - sVar3;
        iVar7 = 0;
        do {
          if (3 < uVar5) {
            if ((int)(param5 + iVar7) < len) {
              if (iVar7 == 7) {
                param4 = '-';
              }
              else {
                param4 = ' ';
              }
              BIO_snprintf((char *)(abStack_14c + sVar3),4,"%02x%c",(uint)(byte)s[iVar7],param4);
            }
            else {
              pbVar1 = abStack_14c + sVar3;
              pbVar1[0] = 0x20;
              pbVar1[1] = 0x20;
              pbVar1[2] = 0x20;
              pbVar1[3] = 0;
            }
            sVar3 = sVar3 + 3;
            uVar5 = 0x121 - sVar3;
          }
          iVar7 = iVar7 + 1;
        } while (iVar6 != iVar7);
        len_00 = sVar3;
        if (2 < uVar5) {
          pbVar1 = abStack_14c + sVar3;
          pbVar1[0] = 0x20;
          pbVar1[1] = 0x20;
          len_00 = sVar3 + 2;
          abStack_14c[sVar3 + 2] = 0;
          uVar5 = 0x121 - len_00;
        }
        if ((int)param5 < len) {
          iVar7 = 0;
          uVar2 = uVar5;
          do {
            uVar5 = uVar2;
            sVar3 = len_00 + 1;
            if (1 < uVar5) {
              bVar4 = s[iVar7];
              uVar5 = 0x121 - sVar3;
              if (0x5e < bVar4 - 0x20) {
                bVar4 = 0x2e;
              }
              abStack_14c[len_00] = bVar4;
              abStack_14c[sVar3] = 0;
              len_00 = sVar3;
            }
            iVar7 = iVar7 + 1;
          } while ((iVar7 < iVar6) && (uVar2 = 0x121 - len_00, iVar7 != iVar8));
        }
      }
      if (1 < uVar5) break;
      param5 = param5 + iVar6;
      local_178 = local_178 + 1;
      iVar7 = (*cb)(abStack_14c,len_00,u);
      iVar8 = iVar8 - iVar6;
      s = s + iVar6;
      local_17c = local_17c + iVar7;
      if (local_168 == local_178) {
        return local_17c;
      }
    }
    abStack_14c[len_00] = 10;
    abStack_14c[len_00 + 1] = 0;
    local_178 = local_178 + 1;
    iVar7 = (*cb)(abStack_14c,len_00 + 1,u);
    param5 = param5 + iVar6;
    iVar8 = iVar8 - iVar6;
    s = s + iVar6;
    local_17c = local_17c + iVar7;
  } while (local_178 != local_168);
  return local_17c;
}
