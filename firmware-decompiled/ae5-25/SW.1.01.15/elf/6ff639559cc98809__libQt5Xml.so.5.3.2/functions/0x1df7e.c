// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_00021c66、FUN_00021d28、QString::append、FUN_00021dbe，根据条件分支处理，包含循环遍历，读写参数对象字段。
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
