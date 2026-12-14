// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMapNodeBase::nextNode，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41af959e
// 地址：0x41af959e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41af959e(int *param_1,QString *param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;

  if (*(int *)(*param_1 + 0xc) != 0) {
    iVar2 = *(int *)(*param_1 + 0x14);
    while (iVar2 != *param_1 + 8) {
      iVar1 = operator==((QString *)(iVar2 + 0x10),param_2);
      if (iVar1 != 0) {
        return *(undefined4 *)(iVar2 + 0xc);
      }
      iVar2 = QMapNodeBase::nextNode();
    }
  }
  return *param_3;
}
