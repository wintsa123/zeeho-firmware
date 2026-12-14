// 功能：审计inet_diag字节码过滤程序：逐条校验操作码与参数长度、范围及权限，防止越界/非法访问。
// 名称：inet_diag_bc_audit
// 地址：0xc06873f4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 inet_diag_bc_audit(ushort *param_1,undefined4 param_2)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  char cVar5;
  uint uVar6;
  ushort *puVar7;
  uint uVar8;
  uint uVar9;
  ushort *puVar10;
  uint uVar11;
  uint uVar12;

  iVar2 = netlink_net_capable(param_2,0xc);
  if ((param_1 == (ushort *)0x0) || (uVar11 = *param_1 - 4, uVar11 < 4)) {
switchD_c0687422_default:
    uVar4 = 0xffffffea;
  }
  else {
    uVar3 = uVar11;
    if (0 < (int)uVar11) {
      puVar7 = param_1 + 2;
      do {
        switch((char)*puVar7) {
        case '\0':
        case '\x01':
        case '\x06':
          uVar12 = 4;
          break;
        case '\x02':
        case '\x03':
        case '\x04':
        case '\x05':
          if ((int)uVar3 < 8) goto switchD_c0687422_default;
          uVar12 = 8;
          break;
        case '\a':
        case '\b':
          if ((int)uVar3 < 0xc) goto switchD_c0687422_default;
          cVar5 = (char)puVar7[2];
          if (cVar5 == '\x02') {
            uVar12 = 0x10;
            cVar5 = '\x04';
LAB_c06874e8:
            if ((int)uVar3 < (int)uVar12) goto switchD_c0687422_default;
          }
          else {
            if (cVar5 == '\n') {
              uVar12 = 0x1c;
              cVar5 = '\x10';
              goto LAB_c06874e8;
            }
            if (cVar5 != '\0') goto switchD_c0687422_default;
            uVar12 = 0xc;
            cVar5 = '\0';
          }
          if ((byte)(cVar5 * '\b') < *(byte *)((int)puVar7 + 5)) goto switchD_c0687422_default;
          break;
        case '\t':
          if (7 < (int)uVar3) {
            uVar12 = 8;
            goto LAB_c0687480;
          }
          goto switchD_c0687422_default;
        case '\n':
          if (iVar2 == 0) {
            return 0xffffffff;
          }
          if (0xb < (int)uVar3) {
            uVar12 = 0xc;
            goto LAB_c0687480;
          }
        default:
          goto switchD_c0687422_default;
        }
        if ((char)*puVar7 != '\0') {
LAB_c0687480:
          uVar8 = (uint)puVar7[1];
          if (((uVar8 < uVar12) || ((int)(uVar3 + 4) < (int)uVar8)) || ((puVar7[1] & 3) != 0))
          goto switchD_c0687422_default;
          if ((int)uVar8 < (int)uVar3) {
            uVar8 = uVar3 - uVar8;
            if ((int)uVar11 < (int)uVar8) goto switchD_c0687422_default;
            if (uVar8 != uVar11) {
              uVar6 = uVar11;
              puVar10 = param_1 + 2;
              do {
                pbVar1 = (byte *)((int)puVar10 + 1);
                uVar9 = (uint)*pbVar1;
                uVar6 = uVar6 - uVar9;
                puVar10 = (ushort *)((int)puVar10 + uVar9);
                if (((uVar9 < 4) || ((*pbVar1 & 3) != 0)) ||
                   ((int)uVar6 < (int)(uVar8 & ~((int)uVar8 >> 0x1f))))
                goto switchD_c0687422_default;
              } while (uVar8 != uVar6);
            }
          }
        }
        uVar8 = (uint)*(byte *)((int)puVar7 + 1);
        if (((uVar8 < uVar12) || ((int)(uVar3 + 4) < (int)uVar8)) ||
           ((*(byte *)((int)puVar7 + 1) & 3) != 0)) goto switchD_c0687422_default;
        uVar3 = uVar3 - uVar8;
        puVar7 = (ushort *)((int)puVar7 + uVar8);
      } while (0 < (int)uVar3);
    }
    uVar4 = 0;
    if (uVar3 != 0) {
      uVar4 = 0xffffffea;
    }
  }
  return uVar4;
}
