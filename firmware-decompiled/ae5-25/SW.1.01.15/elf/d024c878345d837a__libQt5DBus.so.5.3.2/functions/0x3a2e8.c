// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_00039d74、FUN_000380e8、FUN_0003845a、FUN_00038400，使用字符串 "as"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003a2e8
// 地址：0x3a2e8
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_0003a2e8(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_68 [88];

  if (*(QByteArray **)(param_1 + 0x4c) == (QByteArray *)0x0) {
    FUN_00039d74(auStack_68,*(undefined4 *)(param_1 + 8));
    FUN_000380e8(param_1,auStack_68,0x61,"s");
    iVar1 = *param_2;
    iVar2 = *(int *)(iVar1 + 0xc);
    for (iVar3 = iVar1 + 0x10 + *(int *)(iVar1 + 8) * 4; iVar1 + 0x10 + iVar2 * 4 != iVar3;
        iVar3 = iVar3 + 4) {
      FUN_0003845a(auStack_68,iVar3);
    }
    FUN_00038400(auStack_68);
  }
  else {
    QByteArray::operator+=(*(QByteArray **)(param_1 + 0x4c),"as");
  }
  return;
}
