// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、av_malloc、av_isxdigit，操作全局量 LAB_0009c2e0、LAB_0009c2c0，根据条件分支处理，包含循环遍历。
// 名称：FUN_0009c294
// 地址：0x9c294
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_0009c294(char *param_1)

{
  byte bVar1;
  byte bVar2;
  size_t sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char cVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;

  if (param_1 != (char *)0x0) {
    sVar3 = strlen(param_1);
    iVar10 = sVar3 + 1;
    iVar4 = av_malloc(iVar10);
    if (iVar4 != 0) {
      iVar8 = 0;
      iVar6 = 1;
      cVar7 = *param_1;
      iVar5 = 0;
      if (cVar7 == '%') goto LAB_0009c2e0;
LAB_0009c2c0:
      if (cVar7 == '+') {
        *(undefined1 *)(iVar4 + iVar8) = 0x20;
        goto LAB_0009c2d2;
      }
      do {
        *(char *)(iVar4 + iVar8) = cVar7;
LAB_0009c2d2:
        iVar8 = iVar8 + 1;
        if (iVar10 <= iVar6) {
          return iVar4;
        }
        iVar11 = iVar6;
        while( true ) {
          cVar7 = param_1[iVar11];
          iVar6 = iVar11 + 1;
          iVar5 = iVar11;
          if (cVar7 != '%') goto LAB_0009c2c0;
LAB_0009c2e0:
          iVar11 = iVar5 + 3;
          if (iVar10 <= iVar11) break;
          bVar1 = param_1[iVar6];
          uVar9 = (uint)bVar1;
          bVar2 = param_1[iVar5 + 2];
          uVar12 = (uint)bVar2;
          iVar5 = av_isxdigit(uVar9);
          if ((iVar5 == 0) || (iVar5 = av_isxdigit(uVar12), iVar5 == 0)) {
            iVar5 = iVar8 + 2;
            *(undefined1 *)(iVar4 + iVar8) = 0x25;
            *(byte *)(iVar4 + iVar8 + 1) = bVar1;
            iVar8 = iVar8 + 3;
            *(byte *)(iVar4 + iVar5) = bVar2;
          }
          else {
            if (uVar9 - 0x41 < 0x1a) {
              uVar9 = uVar9 ^ 0x20;
              if (uVar12 - 0x41 < 0x1a) goto LAB_0009c310;
LAB_0009c36a:
              uVar9 = uVar9 - 0x57;
            }
            else {
              if (uVar12 - 0x41 < 0x1a) {
LAB_0009c310:
                uVar12 = uVar12 ^ 0x20;
              }
              if (0x39 < uVar9) goto LAB_0009c36a;
              uVar9 = uVar9 - 0x30;
            }
            if (uVar12 < 0x3a) {
              cVar7 = (char)uVar12 + -0x30;
            }
            else {
              cVar7 = (char)uVar12 + -0x57;
            }
            *(char *)(iVar4 + iVar8) = cVar7 + (char)((uVar9 & 0xff) << 4);
            iVar8 = iVar8 + 1;
          }
        }
      } while( true );
    }
  }
  return 0;
}
