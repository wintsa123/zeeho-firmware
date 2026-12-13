// 功能：功能未能确认；可见对 QMapDataBase::createNode、SUB41 的调用。
// 名称：FUN_41969618
// 地址：0x41969618
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41969618(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  FUN_419724f8(param_1 + 0x104);
  iVar1 = *(int *)(param_1 + 0x104);
  iVar2 = iVar1 + 8;
  iVar4 = *(int *)(iVar1 + 0xc);
  while (iVar4 != 0) {
    if (*(uint *)(iVar4 + 0xc) < param_2) {
      iVar3 = *(int *)(iVar4 + 8);
    }
    else {
      iVar3 = *(int *)(iVar4 + 4);
    }
    iVar2 = iVar4;
    iVar4 = iVar3;
  }
  iVar2 = QMapDataBase::createNode(iVar1,0x14,(QMapNodeBase *)0x4,SUB41(iVar2,0));
  *(uint *)(iVar2 + 0xc) = param_2;
  *(undefined4 *)(iVar2 + 0x10) = param_3;
  return;
}
