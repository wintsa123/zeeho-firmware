// 功能：功能未能确认；可见对 QString::append 的调用。
// 名称：FUN_0001df7e
// 地址：0x1df7e
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_0001df7e(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 local_1c;

  iVar2 = param_1[5];
  iVar3 = 0;
  local_1c = param_2;
  while (iVar2 != 0) {
    iVar1 = FUN_00021c66(iVar2);
    iVar4 = *(int *)(iVar2 + 0xc);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = iVar2;
      if (iVar3 != 0) {
        local_1c = *(undefined4 *)(iVar2 + 0x20);
        FUN_00021d28();
        QString::append((QString *)(iVar3 + 0x20));
        FUN_00021dbe(&local_1c);
        (**(code **)(*param_1 + 0x18))(param_1,iVar2);
        iVar1 = iVar3;
      }
    }
    iVar2 = iVar4;
    iVar3 = iVar1;
  }
  return;
}
