// 功能：功能未能确认；可见对 qAddPostRoutine、QImage::QImage 的调用。
// 名称：FUN_41b5fcac
// 地址：0x41b5fcac
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b5fcac(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined *puVar5;
  QImage aQStack_38 [12];
  undefined4 local_2c;

  qAddPostRoutine((_func_void *)&LAB_41b5fd3c_1);
  puVar5 = &DAT_41bcf9ac;
  iVar3 = param_1;
  do {
    iVar4 = iVar3 + 0x20;
    QImage::QImage(aQStack_38,puVar5,8,8,1,2,0,0);
    uVar2 = *(undefined4 *)(iVar3 + 0xc);
    *(undefined4 *)(iVar3 + 0xc) = local_2c;
    local_2c = uVar2;
    QImage::~QImage(aQStack_38);
    puVar1 = puVar5 + 8;
    puVar5 = puVar5 + 0x10;
    QImage::QImage(aQStack_38,puVar1,8,8,1,2,0,0);
    uVar2 = *(undefined4 *)(iVar3 + 0x1c);
    *(undefined4 *)(iVar3 + 0x1c) = local_2c;
    local_2c = uVar2;
    QImage::~QImage(aQStack_38);
    iVar3 = iVar4;
  } while (iVar4 != param_1 + 0x1a0);
  *(undefined1 *)(param_1 + 0x1a0) = 1;
  return;
}
