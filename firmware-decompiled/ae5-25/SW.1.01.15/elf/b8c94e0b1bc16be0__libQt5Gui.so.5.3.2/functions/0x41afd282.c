// 功能：功能未能确认；可见对 __aeabi_uidivmod 的调用。
// 名称：FUN_41afd282
// 地址：0x41afd282
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41afd282(int *param_1,Key *param_2,uint *param_3)

{
  int extraout_r1;
  int iVar1;
  int *piVar2;
  uint uVar3;

  iVar1 = *param_1;
  if ((*(int *)(iVar1 + 0x18) == 0) && (param_3 == (uint *)0x0)) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(uint *)(*(int *)param_2 + 4) ^ *(uint *)(iVar1 + 0x1c);
    if (param_3 != (uint *)0x0) {
      *param_3 = uVar3;
    }
  }
  if (*(int *)(iVar1 + 0x18) == 0) {
    piVar2 = param_1;
  }
  else {
    __aeabi_uidivmod(uVar3);
    piVar2 = (int *)(*(int *)(iVar1 + 4) + extraout_r1 * 4);
    while ((iVar1 = *piVar2, iVar1 != *param_1 &&
           ((uVar3 != *(uint *)(iVar1 + 4) ||
            (iVar1 = QPixmapCache::Key::operator==(param_2,(Key *)(iVar1 + 8)), iVar1 == 0))))) {
      piVar2 = (int *)*piVar2;
    }
  }
  return piVar2;
}
