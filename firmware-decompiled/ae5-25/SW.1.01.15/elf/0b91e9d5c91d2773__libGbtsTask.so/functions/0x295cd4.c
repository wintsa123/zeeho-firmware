// 功能：实现 CsrHciVendorSpecificCommandReqHandler：处理相关业务逻辑；调用 CsrHciSaveMessage、CsrMblkGetLength、CsrTmBlueCoreTransportQuery、CsrPmemAlloc、CsrMblkCopyToMemory，操作全局量 DAT_00485c14，根据条件分支处理，包含循环遍历。
// 名称：CsrHciVendorSpecificCommandReqHandler
// 地址：0x295cd4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrHciVendorSpecificCommandReqHandler(char *param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  int iVar6;
  short sVar7;
  bool bVar8;

  iVar6 = *(int *)(param_1 + 0x1c);
  if (*param_1 == '\0') {
    bVar1 = *(byte *)(iVar6 + 2);
    bVar8 = 0x18 < bVar1;
    if (bVar1 != 0x19) {
      bVar8 = bVar1 != 2;
    }
    if (bVar8 && (bVar1 != 0x19 && bVar1 != 3)) {
      CsrHciSaveMessage();
      return;
    }
  }
  uVar2 = CsrMblkGetLength(*(undefined4 *)(iVar6 + 4));
  if ((*(byte *)(iVar6 + 2) < 0x10) &&
     (iVar3 = CsrTmBlueCoreTransportQuery(DAT_00485c14), iVar3 == 1)) {
    uVar4 = CsrPmemAlloc(uVar2);
    CsrMblkCopyToMemory(*(undefined4 *)(iVar6 + 4),0,uVar2,uVar4);
    FUN_00295964(*(undefined1 *)(iVar6 + 2),1,uVar4,uVar2);
  }
  else if (*(byte *)(iVar6 + 2) < 0x40) {
    if (uVar2 < 0xff) {
      puVar5 = (undefined1 *)CsrPmemAlloc(uVar2 + 4);
      *puVar5 = 0;
      puVar5[1] = 0xfc;
      puVar5[2] = (char)uVar2 + '\x01';
      puVar5[3] = *(byte *)(iVar6 + 2) | 0xc0;
      CsrMblkCopyToMemory(*(undefined4 *)(iVar6 + 4),0,uVar2,puVar5 + 4);
      FUN_00295964(5,1,puVar5,uVar2 + 4);
    }
    else {
      bVar8 = true;
      sVar7 = 0;
      while (uVar2 != 0) {
        if (uVar2 < 0xff) {
          puVar5 = (undefined1 *)CsrPmemAlloc(uVar2 + 4);
          *puVar5 = 0;
          puVar5[1] = 0xfc;
          puVar5[2] = (char)uVar2 + '\x01';
          puVar5[3] = *(byte *)(iVar6 + 2) | 0x80;
          CsrMblkCopyToMemory(*(undefined4 *)(iVar6 + 4),sVar7,uVar2,puVar5 + 4);
          FUN_00295964(5,1,puVar5,uVar2 + 4);
          uVar2 = 0;
        }
        else {
          puVar5 = (undefined1 *)CsrPmemAlloc(0x102);
          *puVar5 = 0;
          puVar5[1] = 0xfc;
          puVar5[2] = 0xff;
          if (bVar8) {
            puVar5[3] = *(byte *)(iVar6 + 2) | 0x40;
            bVar8 = false;
            sVar7 = 0;
          }
          else {
            puVar5[3] = *(undefined1 *)(iVar6 + 2);
          }
          CsrMblkCopyToMemory(*(undefined4 *)(iVar6 + 4),sVar7,uVar2,puVar5 + 4);
          FUN_00295964(5,1,puVar5,uVar2 + 4);
          uVar2 = uVar2 - 0xfe & 0xffff;
          sVar7 = sVar7 + 0xfe;
        }
      }
    }
  }
  CsrMblkDestroy(*(undefined4 *)(iVar6 + 4));
  *(undefined4 *)(iVar6 + 4) = 0;
  return;
}
