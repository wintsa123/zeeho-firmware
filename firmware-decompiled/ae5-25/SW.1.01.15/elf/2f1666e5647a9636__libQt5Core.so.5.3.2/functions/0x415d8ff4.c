// 功能：QXmlUtils：判断是否为 PublicID。
// 名称：isPublicID
// 地址：0x415d8ff4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlUtils::isPublicID(QString const&) */

undefined4 QXmlUtils::isPublicID(QString *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;

  iVar1 = *(int *)param_1;
  iVar2 = 0;
  do {
    if (*(int *)(iVar1 + 4) <= iVar2) {
      return 1;
    }
    uVar3 = (uint)*(ushort *)(iVar1 + iVar2 * 2 + *(int *)(iVar1 + 0xc));
    if ((0x19 < (uVar3 & 0xffffffdf) - 0x41) && (9 < uVar3 - 0x30)) {
      if (uVar3 < 0x41) {
        if (0x1f < uVar3) {
          switch(uVar3) {
          case 0x20:
          case 0x21:
          case 0x23:
          case 0x24:
          case 0x25:
          case 0x27:
          case 0x28:
          case 0x29:
          case 0x2a:
          case 0x2b:
          case 0x2c:
          case 0x2d:
          case 0x2e:
          case 0x2f:
          case 0x3a:
          case 0x3b:
          case 0x3d:
          case 0x3f:
          case 0x40:
            goto switchD_415d903c_caseD_20;
          default:
            goto LAB_415d90ca;
          }
        }
        if (uVar3 != 10) {
          bVar4 = uVar3 == 0xd;
          goto LAB_415d9028;
        }
      }
      else {
        bVar4 = uVar3 == 0x5f;
LAB_415d9028:
        if (!bVar4) {
LAB_415d90ca:
          return 0;
        }
      }
    }
switchD_415d903c_caseD_20:
    iVar2 = iVar2 + 1;
  } while( true );
}
