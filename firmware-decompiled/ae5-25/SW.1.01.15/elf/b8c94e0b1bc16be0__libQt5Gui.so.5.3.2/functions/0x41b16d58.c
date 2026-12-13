// 功能：QFontDatabase：移除 ApplicationFont。
// 名称：removeApplicationFont
// 地址：0x41b16d58
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontDatabase::removeApplicationFont(int) */

undefined4 QFontDatabase::removeApplicationFont(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 auStack_28 [4];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 *local_1c [2];

  uVar1 = FUN_41b13978();
  FUN_41ad9c3a(auStack_28,uVar1);
  iVar2 = FUN_41b139e0();
  if ((param_1 < 0) || (*(int *)(*(int *)(iVar2 + 8) + 4) <= param_1)) {
    uVar1 = 0;
  }
  else {
    puVar3 = (undefined4 *)FUN_41b1780a(iVar2 + 8,param_1);
    uVar1 = 1;
    local_1c[0] = &QListData::shared_null;
    local_24 = *puVar3;
    *puVar3 = &QArrayData::shared_null;
    local_20 = puVar3[1];
    puVar3[1] = &QArrayData::shared_null;
    FUN_41adba9e(puVar3 + 2,local_1c);
    FUN_41b1746e(&local_24);
    *(undefined1 *)(iVar2 + 0xc) = 1;
    FUN_41b14bd4(iVar2);
  }
  FUN_41b138c0(auStack_28);
  return uVar1;
}
