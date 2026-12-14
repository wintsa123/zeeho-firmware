// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41b34426、FUN_41b311ee、FUN_41ae827e、QString::indexOf，使用字符串 "-->"，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b31476
// 地址：0x41b31476
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b31476(int param_1)

{
  short sVar1;
  int iVar2;
  undefined4 local_18;
  undefined4 uStack_14;

  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  iVar2 = FUN_41b34426(param_1,0x2d,1);
  if ((iVar2 == 0) || (iVar2 = FUN_41b34426(param_1,0x2d,2), iVar2 == 0)) {
    do {
      if (*(int *)(param_1 + 0xc) <= *(int *)(param_1 + 8)) {
        return;
      }
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
      sVar1 = FUN_41b311ee(*(undefined4 *)(param_1 + 4));
    } while (sVar1 != 0x3e);
  }
  else {
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 3;
    FUN_41ae827e(&local_18,"-->");
    iVar2 = QString::indexOf(param_1 + 4,local_18,uStack_14,*(undefined4 *)(param_1 + 8),1);
    if (iVar2 < 0) {
      iVar2 = *(int *)(param_1 + 0xc);
    }
    else {
      iVar2 = iVar2 + 3;
    }
    *(int *)(param_1 + 8) = iVar2;
  }
  return;
}
