// 功能：实现 GetRDLength：检查条件或比较数据并返回判断结果；调用 CompressedDomainNameLength、DomainNameLengthLimit、debugf_，使用字符串 "Warning! Don\'t know how to get length of res…"，并访问全局量 LAB_00152d70，根据条件分支处理。
// 名称：GetRDLength
// 地址：0x152cd4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

uint GetRDLength(int param_1,int param_2)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;

  uVar6 = 0;
  if (param_2 != 0) {
    uVar6 = *(undefined4 *)(param_1 + 0x1c);
  }
  if (*(short *)(param_1 + 4) == 0xff) {
    return (uint)*(ushort *)(param_1 + 0xc);
  }
  uVar1 = *(ushort *)(param_1 + 2);
  iVar4 = *(int *)(param_1 + 0x20);
  if (uVar1 < 0x15) {
    if (0x12 < uVar1) goto LAB_00152d70;
    if (uVar1 == 0xc) {
LAB_00152d56:
      uVar2 = CompressedDomainNameLength(iVar4 + 4,uVar6);
      return uVar2;
    }
    if (uVar1 < 0xd) {
      if (uVar1 == 5) goto LAB_00152d56;
      if (uVar1 < 6) {
        if (uVar1 == 1) {
          return 4;
        }
        if (uVar1 == 2) goto LAB_00152d56;
      }
      else {
        if (uVar1 == 6) {
          iVar3 = CompressedDomainNameLength(iVar4 + 4,uVar6);
          iVar4 = CompressedDomainNameLength(iVar4 + 0x104,uVar6);
          return iVar4 + iVar3 + 0x14U & 0xffff;
        }
        if (uVar1 == 10) goto LAB_00152d70;
      }
    }
    else {
      if (uVar1 == 0x10) goto LAB_00152d70;
      if (uVar1 < 0x11) {
        if (uVar1 == 0xd) {
          return (uint)*(byte *)(iVar4 + (uint)*(byte *)(iVar4 + 4) + 5) + *(byte *)(iVar4 + 4) + 2;
        }
        if (uVar1 == 0xf) {
LAB_00152dde:
          iVar4 = CompressedDomainNameLength(iVar4 + 6,uVar6);
          return iVar4 + 2U & 0xffff;
        }
      }
      else {
        if (uVar1 == 0x11) {
          iVar3 = CompressedDomainNameLength(iVar4 + 4,uVar6);
          iVar4 = CompressedDomainNameLength(iVar4 + 0x104,uVar6);
          return iVar4 + iVar3 & 0xffff;
        }
        if (uVar1 == 0x12) goto LAB_00152dde;
      }
    }
  }
  else {
    if (uVar1 == 0x24) goto LAB_00152dde;
    if (uVar1 < 0x25) {
      if (uVar1 == 0x1c) {
        return 0x10;
      }
      if (uVar1 < 0x1d) {
        if (uVar1 == 0x15) goto LAB_00152dde;
        if (uVar1 == 0x1a) {
          iVar3 = CompressedDomainNameLength(iVar4 + 6,uVar6);
          iVar4 = CompressedDomainNameLength(iVar4 + 0x106,uVar6);
          return iVar4 + iVar3 + 2U & 0xffff;
        }
      }
      else {
        if (uVar1 == 0x1d) goto LAB_00152d70;
        if (uVar1 == 0x21) {
          iVar4 = CompressedDomainNameLength(iVar4 + 10,uVar6);
          return iVar4 + 6U & 0xffff;
        }
      }
    }
    else {
      if (uVar1 == 0x2f) {
        pcVar5 = (char *)(iVar4 + 0x24);
        iVar4 = 0x20;
        do {
          pcVar5 = pcVar5 + -1;
          iVar3 = iVar4 + -1;
          if (*pcVar5 != '\0') {
            iVar3 = 2;
            if (param_2 == 0) {
              iVar3 = DomainNameLengthLimit
                                (*(int *)(param_1 + 0x1c),*(int *)(param_1 + 0x1c) + 0x100);
            }
            return iVar3 + iVar4 + 2 & 0xffff;
          }
          iVar4 = iVar3;
        } while (iVar3 != 0);
        if (param_2 == 0) {
          uVar2 = DomainNameLengthLimit(*(int *)(param_1 + 0x1c),*(int *)(param_1 + 0x1c) + 0x100);
          return uVar2;
        }
        return 2;
      }
      if (uVar1 < 0x30) {
        if (uVar1 == 0x27) goto LAB_00152d56;
        if (uVar1 == 0x29) goto LAB_00152d70;
      }
      else if ((uVar1 == 0x31) || (uVar1 == 0xfa)) goto LAB_00152d70;
    }
  }
  debugf_("Warning! Don\'t know how to get length of resource type %d",uVar1);
LAB_00152d70:
  return (uint)*(ushort *)(param_1 + 0xc);
}
