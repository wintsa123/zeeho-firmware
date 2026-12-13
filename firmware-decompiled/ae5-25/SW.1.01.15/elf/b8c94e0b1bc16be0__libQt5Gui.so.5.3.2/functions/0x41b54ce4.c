// 功能：QPlatformFontDatabase：注册 字体。
// 名称：registerFont
// 地址：0x41b54ce4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformFontDatabase::registerFont(QString const&, QString const&, QString const&,
   QFont::Weight, QFont::Style, QFont::Stretch, bool, bool, int, bool, QSupportedWritingSystems
   const&, void*) */

void QPlatformFontDatabase::registerFont
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,ushort param_4,
               ushort param_5,uint param_6,undefined1 param_7,byte param_8,uint param_9,
               byte param_10,QSupportedWritingSystems *param_11,int param_12)

{
  undefined4 uVar1;
  byte *pbVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  byte bVar7;
  int iVar8;
  undefined4 local_2c;
  undefined4 uStack_28;

  if (param_8 != 0) {
    param_9 = 0;
  }
  uVar4 = param_1;
  local_2c = param_2;
  uStack_28 = param_3;
  uVar1 = FUN_41b139e0();
  bVar7 = local_2c._2_1_ & 0xc0;
  local_2c._0_3_ =
       CONCAT12((byte)((param_6 & 0xfff) >> 6) | bVar7,
                param_5 & 3 | (param_4 & 0xff) << 2 | (ushort)(param_6 << 10));
  pbVar2 = (byte *)FUN_41b14e64(uVar1,param_1,1,bVar7,uVar4);
  iVar8 = 0;
  *pbVar2 = *pbVar2 & 0xfd | (param_10 & 1) << 1;
  do {
    iVar3 = QSupportedWritingSystems::supported(param_11,iVar8);
    if (iVar3 != 0) {
      pbVar2[iVar8 + 0x1d] = 1;
    }
    iVar8 = iVar8 + 1;
  } while (iVar8 != 0x22);
  uVar4 = FUN_41b15116(pbVar2,param_3,1);
  iVar8 = FUN_41b141d6(uVar4,&local_2c,param_2,1);
  if (param_9 == 0) {
    param_9 = 0xffff;
  }
  *(byte *)(iVar8 + 4) = *(byte *)(iVar8 + 4) & 0xfd | (param_8 & 1) << 1;
  *(undefined1 *)(iVar8 + 0x10) = param_7;
  piVar5 = (int *)FUN_41b13fb8(iVar8,param_9 & 0xffff,1);
  if ((*piVar5 != 0) && (QGuiApplicationPrivate::platform_integration != (int *)0x0)) {
    piVar6 = (int *)(**(code **)(*QGuiApplicationPrivate::platform_integration + 0x28))();
    (**(code **)(*piVar6 + 0x24))(piVar6,*piVar5);
  }
  *piVar5 = param_12;
  *pbVar2 = *pbVar2 | 1;
  return;
}
