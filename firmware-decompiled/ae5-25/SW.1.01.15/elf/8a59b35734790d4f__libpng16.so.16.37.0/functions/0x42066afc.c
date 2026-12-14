// 功能：实现 png_write_info：设置、写入或发送数据；调用 png_write_info_before_PLTE、FUN_42068cdc、png_error、FUN_420692b0、FUN_4206939c，使用字符串 "Valid palette required for paletted images"，并访问全局量 LAB_42066b48，根据条件分支处理。
// 名称：png_write_info
// 地址：0x42066afc
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void png_write_info(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;

  if (param_2 == 0 || param_1 == 0) {
    return;
  }
  png_write_info_before_PLTE();
  iVar5 = *(int *)(param_2 + 8);
  if (iVar5 << 0x1c < 0) {
    FUN_42068cdc(param_1,*(undefined4 *)(param_2 + 0x10),*(undefined2 *)(param_2 + 0x14));
    iVar5 = *(int *)(param_2 + 8);
  }
  else if (*(char *)(param_2 + 0x19) == '\x03') {
                    /* WARNING: Subroutine does not return */
    png_error(param_1,"Valid palette required for paletted images");
  }
  if (-1 < iVar5 << 0x1b) goto LAB_42066b48;
  if (*(int *)(param_1 + 0x1c4) << 0xc < 0) {
    cVar3 = *(char *)(param_2 + 0x19);
    uVar6 = (uint)*(ushort *)(param_2 + 0x16);
    if (cVar3 == '\x03') {
      uVar1 = uVar6;
      if (0xff < uVar6) {
        uVar1 = 0x100;
      }
      if (uVar6 != 0) {
        iVar5 = 0;
        do {
          *(byte *)(*(int *)(param_2 + 0x9c) + iVar5) = ~*(byte *)(*(int *)(param_2 + 0x9c) + iVar5)
          ;
          iVar5 = iVar5 + 1;
        } while (iVar5 < (int)uVar1);
        goto LAB_42066b32;
      }
    }
  }
  else {
LAB_42066b32:
    uVar6 = (uint)*(ushort *)(param_2 + 0x16);
    cVar3 = *(char *)(param_2 + 0x19);
  }
  FUN_420692b0(param_1,*(undefined4 *)(param_2 + 0x9c),param_2 + 0xa0,uVar6,cVar3);
  iVar5 = *(int *)(param_2 + 8);
LAB_42066b48:
  if (iVar5 << 0x1a < 0) {
    FUN_4206939c(param_1,param_2 + 0xaa,*(undefined1 *)(param_2 + 0x19));
    iVar5 = *(int *)(param_2 + 8);
  }
  if (iVar5 << 0xf < 0) {
    FUN_42069488(param_1,*(undefined4 *)(param_2 + 0xd0),*(undefined4 *)(param_2 + 0xcc));
    iVar5 = *(int *)(param_2 + 8);
  }
  if (iVar5 << 0x19 < 0) {
    FUN_420694cc(param_1,*(undefined4 *)(param_2 + 0xd8),*(undefined2 *)(param_2 + 0x14));
    iVar5 = *(int *)(param_2 + 8);
  }
  if (iVar5 << 0x17 < 0) {
    FUN_42069864(param_1,*(undefined4 *)(param_2 + 0xb4),*(undefined4 *)(param_2 + 0xb8),
                 *(undefined1 *)(param_2 + 0xbc));
    iVar5 = *(int *)(param_2 + 8);
  }
  if (iVar5 << 0x15 < 0) {
    FUN_420698ac(param_1,*(undefined4 *)(param_2 + 0xdc),*(undefined4 *)(param_2 + 0xe0),
                 *(undefined4 *)(param_2 + 0xe4),*(undefined1 *)(param_2 + 0xf0),
                 *(undefined1 *)(param_2 + 0xf1),*(undefined4 *)(param_2 + 0xe8),
                 *(undefined4 *)(param_2 + 0xec));
    iVar5 = *(int *)(param_2 + 8);
  }
  if (iVar5 << 0x11 < 0) {
    FUN_42069a0c(param_1,*(undefined1 *)(param_2 + 0x108),*(undefined4 *)(param_2 + 0x10c),
                 *(undefined4 *)(param_2 + 0x110));
    iVar5 = *(int *)(param_2 + 8);
  }
  if (iVar5 << 0x18 < 0) {
    FUN_42069a7c(param_1,*(undefined4 *)(param_2 + 0xc0),*(undefined4 *)(param_2 + 0xc4),
                 *(undefined1 *)(param_2 + 200));
    iVar5 = *(int *)(param_2 + 8);
  }
  if (iVar5 << 0x16 < 0) {
    FUN_42069ac4(param_1,param_2 + 0x8c);
    iVar5 = *(int *)(param_2 + 8);
    *(uint *)(param_1 + 0x1bc) = *(uint *)(param_1 + 0x1bc) | 0x200;
  }
  if ((iVar5 << 0x12 < 0) && (0 < *(int *)(param_2 + 0x104))) {
    iVar5 = 0;
    do {
      iVar4 = iVar5 * 0x10;
      iVar5 = iVar5 + 1;
      FUN_420690a8(param_1,*(int *)(param_2 + 0x100) + iVar4);
    } while (iVar5 < *(int *)(param_2 + 0x104));
  }
  iVar5 = *(int *)(param_2 + 0x80);
  if (0 < iVar5) {
    iVar7 = 0;
    iVar4 = *(int *)(param_2 + 0x88);
    iVar8 = 0;
    do {
      while( true ) {
        iVar2 = *(int *)(iVar4 + iVar7);
        iVar9 = iVar4 + iVar7;
        if (iVar2 < 1) break;
        iVar8 = iVar8 + 1;
        FUN_42069688(param_1,iVar2,*(undefined4 *)(iVar9 + 4),*(undefined4 *)(iVar9 + 0x14),
                     *(undefined4 *)(iVar9 + 0x18),*(undefined4 *)(iVar9 + 8));
        iVar4 = *(int *)(param_2 + 0x88);
        iVar5 = *(int *)(param_2 + 0x80);
        if (*(int *)(iVar4 + iVar7) == -1) {
          *(undefined4 *)(iVar4 + iVar7) = 0xfffffffd;
        }
        else {
          *(undefined4 *)(iVar4 + iVar7) = 0xfffffffe;
        }
        iVar7 = iVar7 + 0x1c;
        if (iVar5 <= iVar8) goto LAB_42066c04;
      }
      if (iVar2 == 0) {
        FUN_420695cc(param_1,*(undefined4 *)(iVar9 + 4),*(undefined4 *)(iVar9 + 8),0);
        iVar4 = *(int *)(param_2 + 0x88);
        iVar5 = *(int *)(param_2 + 0x80);
        *(undefined4 *)(iVar4 + iVar7) = 0xfffffffe;
      }
      else if (iVar2 == -1) {
        FUN_42069528(param_1,*(undefined4 *)(iVar9 + 4),*(undefined4 *)(iVar9 + 8),0);
        iVar4 = *(int *)(param_2 + 0x88);
        iVar5 = *(int *)(param_2 + 0x80);
        *(undefined4 *)(iVar4 + iVar7) = 0xfffffffd;
      }
      iVar8 = iVar8 + 1;
      iVar7 = iVar7 + 0x1c;
    } while (iVar8 < iVar5);
  }
LAB_42066c04:
  if (*(int *)(param_2 + 0xfc) == 0) {
    return;
  }
  FUN_420665d0(param_1,param_2 + 0xf8,param_2 + 0xfc,2);
  return;
}
