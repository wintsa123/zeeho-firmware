// 功能：功能未能确认；函数体调用了 FUN_41934ff8、FUN_41934f0c。
// 名称：FUN_41930e72
// 地址：0x41930e72
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41930e72(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];

  iVar3 = 0;
  local_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0xffffffff;
  uStack_2c = 0xffffffff;
  while( true ) {
    iVar2 = *(int *)(param_1 + 0x2c);
    if (*(int *)(iVar2 + 4) <= iVar3) break;
    iVar1 = iVar3 * 0x14;
    iVar3 = iVar3 + 1;
    FUN_41934ff8(auStack_28,iVar2 + iVar1 + *(int *)(iVar2 + 0xc));
    FUN_41934f0c(&local_38,auStack_28);
  }
  FUN_41876a52(&local_40,&local_38);
  *(undefined4 *)(param_1 + 0xc) = local_40;
  *(undefined4 *)(param_1 + 0x10) = uStack_3c;
  return;
}
