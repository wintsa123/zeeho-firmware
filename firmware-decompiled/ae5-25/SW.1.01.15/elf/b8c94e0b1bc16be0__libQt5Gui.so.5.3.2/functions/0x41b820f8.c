// 功能：实现 init：初始化、分配或创建对象并建立所需关联；调用 QRasterPaintEngine::init、operator_new、operator_delete、FUN_41b71bd4、FUN_41b9a92c，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，按多分支选择处理路径，读写参数对象字段。
// 名称：init
// 地址：0x41b820f8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRasterPaintEngine::init() */

void __thiscall QRasterPaintEngine::init(QRasterPaintEngine *this)

{
  void *pvVar1;
  void *pvVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  char local_2c [8];
  char *local_24;
  char *local_20;
  char *local_1c;

  iVar11 = *(int *)(this + 0x10);
  pvVar1 = operator_new(4);
  pvVar2 = *(void **)(iVar11 + 0x1a0);
  if ((pvVar1 != pvVar2) && (*(void **)(iVar11 + 0x1a0) = pvVar1, pvVar2 != (void *)0x0)) {
    operator_delete(pvVar2);
  }
  FUN_41b71bd4(*(undefined4 *)(iVar11 + 0x1a0));
  pvVar1 = operator_new(4);
  FUN_41b9a92c();
  if (pvVar1 != *(void **)(iVar11 + 0x340)) {
    *(void **)(iVar11 + 0x340) = pvVar1;
    FUN_41b852ee();
  }
  puVar3 = operator_new(0x2c);
  *(undefined4 *)(puVar3 + 0x18) = 0;
  *(undefined4 *)(puVar3 + 0x1c) = 0;
  *(undefined4 *)(puVar3 + 0x28) = 0;
  *(undefined4 *)(puVar3 + 0xc) = 0;
  *puVar3 = 0;
  *(undefined4 *)(puVar3 + 4) = 0;
  *(undefined4 *)(puVar3 + 8) = 0;
  puVar4 = *(undefined1 **)(iVar11 + 0x120);
  if ((puVar3 != puVar4) && (*(undefined1 **)(iVar11 + 0x120) = puVar3, puVar4 != (undefined1 *)0x0)
     ) {
    operator_delete(puVar4);
  }
  puVar5 = operator_new(0xa8);
  puVar5[0x11] = 0xffffffff;
  puVar5[0x12] = 0xffffffff;
  *puVar5 = 0;
  puVar5[1] = 0;
  puVar5[2] = 0;
  puVar5[3] = 0;
  puVar5[4] = 0;
  puVar5[5] = 0;
  puVar5[6] = 0;
  puVar5[7] = 0;
  puVar5[8] = 0;
  puVar5[9] = 0;
  puVar5[10] = 0;
  puVar5[0xb] = 0;
  puVar5[0xc] = 0;
  puVar5[0xd] = 0;
  puVar5[0xe] = 0;
  puVar5[0xf] = 0;
  puVar5[0x10] = 0;
  puVar5[0x13] = 0;
  puVar5[0x14] = 0;
  puVar5[0x15] = 0;
  puVar5[0x16] = 0;
  *(undefined1 *)((int)puVar5 + 0xa5) = 0;
  if (puVar5 != *(undefined4 **)(iVar11 + 0x11c)) {
    *(undefined4 **)(iVar11 + 0x11c) = puVar5;
    FUN_41b85294();
  }
  *(byte *)(iVar11 + 0x33c) = *(byte *)(iVar11 + 0x33c) | 2;
  *(undefined4 *)(iVar11 + 0x170) = 0x41b82011;
  *(undefined4 *)(iVar11 + 0x174) = 0x41b81ffb;
  *(undefined4 *)(iVar11 + 0x178) = 0x41b7e53d;
  uVar6 = FUN_41b70f16(*(undefined4 *)(iVar11 + 0x118));
  pvVar1 = operator_new(0x3c);
  FUN_41b7fe58(pvVar1,uVar6);
  if (pvVar1 != *(void **)(iVar11 + 0x334)) {
    *(void **)(iVar11 + 0x334) = pvVar1;
    FUN_41b852d8();
  }
  uVar6 = *(undefined4 *)(iVar11 + 0x334);
  iVar7 = FUN_41b70f0e(*(undefined4 *)(iVar11 + 0x118));
  iVar8 = FUN_41b70f16(*(undefined4 *)(iVar11 + 0x118));
  local_24 = (char *)(iVar7 + -1);
  local_2c[0] = '\0';
  local_2c[1] = '\0';
  local_2c[2] = '\0';
  local_2c[3] = '\0';
  local_2c[4] = '\0';
  local_2c[5] = '\0';
  local_2c[6] = '\0';
  local_2c[7] = '\0';
  local_20 = (char *)(iVar8 + -1);
  FUN_41b80024(uVar6,local_2c);
  FUN_41b8013a(iVar11 + 0x1b0,*(undefined4 *)(iVar11 + 0x120),this);
  *(undefined1 *)(iVar11 + 500) = 5;
  FUN_41b8013a(iVar11 + 0x230,*(undefined4 *)(iVar11 + 0x120),this);
  *(undefined1 *)(iVar11 + 0x274) = 5;
  FUN_41b8013a(iVar11 + 0x2b0,*(undefined4 *)(iVar11 + 0x120),this);
  *(undefined1 *)(iVar11 + 0x2f4) = 1;
  uVar6 = (**(code **)(**(int **)(iVar11 + 0x118) + 0x10))(*(int **)(iVar11 + 0x118),6);
  *(byte *)(iVar11 + 0x33c) = *(byte *)(iVar11 + 0x33c) & 0xfe;
  uVar10 = *(uint *)(this + 8);
  *(undefined4 *)(iVar11 + 0x338) = uVar6;
  piVar9 = *(int **)(iVar11 + 0x118);
  *(uint *)(this + 8) = uVar10 & 0xfffffeff;
  iVar7 = (**(code **)(*piVar9 + 8))();
  if (iVar7 == 2) {
    local_2c[4] = -0x6e;
    local_2c[5] = '\x01';
    local_2c[6] = '\0';
    local_2c[7] = '\0';
    local_24 =
    "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/painting/qpaintengine_raster.cpp";
    local_2c[0] = '\x01';
    local_2c[1] = '\0';
    local_2c[2] = '\0';
    local_2c[3] = '\0';
    local_20 = "void QRasterPaintEngine::init()";
    local_1c = "default";
    QMessageLogger::warning(local_2c,"QRasterPaintEngine: unsupported for pixmaps...");
  }
  else if (iVar7 == 3) {
    uVar6 = FUN_41b82026(*(undefined4 *)(iVar11 + 0x120),*(undefined4 *)(iVar11 + 0x118));
    switch(uVar6) {
    case 1:
    case 2:
      *(byte *)(iVar11 + 0x33c) = *(byte *)(iVar11 + 0x33c) | 1;
      break;
    case 5:
    case 6:
    case 8:
    case 10:
    case 0xc:
    case 0xf:
    case 0x11:
    case 0x12:
      *(uint *)(this + 8) = *(uint *)(this + 8) | 0x100;
    }
  }
  else {
    local_2c[4] = -0x68;
    local_2c[5] = '\x01';
    local_2c[6] = '\0';
    local_2c[7] = '\0';
    local_24 =
    "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/painting/qpaintengine_raster.cpp";
    local_2c[0] = '\x01';
    local_2c[1] = '\0';
    local_2c[2] = '\0';
    local_2c[3] = '\0';
    local_20 = "void QRasterPaintEngine::init()";
    local_1c = "default";
    uVar6 = (**(code **)(**(int **)(iVar11 + 0x118) + 8))();
    QMessageLogger::warning(local_2c,"QRasterPaintEngine: unsupported target device %d\n",uVar6);
    *(undefined4 *)(iVar11 + 0x118) = 0;
  }
  return;
}
