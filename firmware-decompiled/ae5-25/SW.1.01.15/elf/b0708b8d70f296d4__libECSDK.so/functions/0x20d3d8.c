// 功能：实现 asn1_utctime_to_tm：处理相关业务逻辑；调用 OPENSSL_gmtime_adj，操作全局量 DAT_002e71a8、DAT_002e71c8，按多分支选择处理路径，包含循环遍历。
// 名称：asn1_utctime_to_tm
// 地址：0x20d3d8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

bool asn1_utctime_to_tm(int *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;

  if (param_2[1] != 0x17) {
    return false;
  }
  iVar7 = *param_2;
  if (iVar7 < 0xb) {
    return false;
  }
  iVar4 = 0;
  iVar9 = param_2[2];
  iVar2 = 0;
  do {
    uVar5 = *(byte *)(iVar9 + iVar2) - 0x30;
    if (9 < (uVar5 & 0xff)) {
      return false;
    }
    if (iVar7 < iVar2 + 1) {
      return false;
    }
    iVar10 = iVar9 + iVar2;
    if (9 < *(byte *)(iVar10 + 1) - 0x30) {
      return false;
    }
    iVar8 = iVar2 + 2;
    iVar11 = (uint)*(byte *)(iVar10 + 1) + uVar5 * 10;
    iVar3 = iVar11 + -0x30;
    if (iVar7 < iVar8) {
      return false;
    }
    if (iVar3 < (int)(&DAT_002e71a8)[iVar4]) {
      return false;
    }
    if ((int)(&DAT_002e71c8)[iVar4] < iVar3) {
      return false;
    }
    if (param_1 == (int *)0x0) {
LAB_0020d464:
      if (iVar4 == 5) goto LAB_0020d486;
    }
    else {
      switch(iVar4) {
      case 1:
        param_1[4] = iVar11 + -0x31;
        break;
      case 2:
        param_1[3] = iVar3;
        break;
      case 3:
        param_1[2] = iVar3;
        break;
      case 4:
        param_1[1] = iVar3;
        break;
      case 5:
        *param_1 = iVar3;
        goto LAB_0020d486;
      default:
        if (iVar3 < 0x32) {
          iVar3 = iVar11 + 0x34;
        }
        param_1[5] = iVar3;
        goto LAB_0020d464;
      }
    }
    iVar4 = iVar4 + 1;
    if ((iVar4 == 5) &&
       ((*(char *)(iVar9 + iVar8) - 0x2bU & 0xfd) == 0 || *(char *)(iVar9 + iVar8) == 'Z')) {
      if (param_1 != (int *)0x0) {
        *param_1 = 0;
      }
LAB_0020d486:
      cVar1 = *(char *)(iVar9 + iVar8);
      if (cVar1 == 'Z') {
        iVar8 = iVar2 + 3;
      }
      else if ((cVar1 - 0x2bU & 0xfd) == 0) {
        if (cVar1 == '-') {
          iVar4 = 1;
        }
        else {
          iVar4 = -1;
        }
        if (iVar7 <= iVar2 + 6) {
          return false;
        }
        uVar5 = *(byte *)(iVar10 + 3) - 0x30;
        if (9 < (uVar5 & 0xff)) {
          return false;
        }
        if (9 < *(byte *)(iVar10 + 4) - 0x30) {
          return false;
        }
        iVar3 = (uint)*(byte *)(iVar10 + 4) + uVar5 * 10 + -0x30;
        if (0xc < iVar3) {
          return false;
        }
        iVar11 = 0;
        if (param_1 != (int *)0x0) {
          iVar11 = iVar3 * 0xe10;
        }
        uVar5 = *(byte *)(iVar10 + 5) - 0x30;
        if (9 < (uVar5 & 0xff)) {
          return false;
        }
        uVar6 = (uint)*(byte *)(iVar9 + iVar2 + 6);
        if (9 < uVar6 - 0x30) {
          return false;
        }
        iVar9 = uVar6 + uVar5 * 10 + -0x30;
        if (0x3b < iVar9) {
          return false;
        }
        if (param_1 != (int *)0x0) {
          iVar11 = iVar11 + iVar9 * 0x3c;
        }
        iVar8 = iVar2 + 7;
        if ((iVar11 != 0) && (iVar2 = OPENSSL_gmtime_adj(param_1,0,iVar11 * iVar4), iVar2 == 0)) {
          return false;
        }
      }
      return iVar7 == iVar8;
    }
    iVar2 = iVar8;
  } while( true );
}
