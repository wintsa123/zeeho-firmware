// 功能：实现 takeChild：处理相关业务逻辑；调用 QStandardItem::takeChild、FUN_41bbda28、FUN_41bbb39a、FUN_41bbb4e0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：takeChild
// 地址：0x41bbb586
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStandardItem::takeChild(int, int) */

int QStandardItem::takeChild(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar3 = *(int *)(param_1 + 4);
  iVar1 = FUN_41bbda28(iVar3);
  if (iVar1 == -1) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(*(int *)(iVar3 + 0x10) + iVar1 * 4 + *(int *)(*(int *)(iVar3 + 0x10) + 0xc));
    if (iVar2 != 0) {
      iVar4 = *(int *)(iVar2 + 4);
      FUN_41bbb39a(iVar4,0);
      *(undefined4 *)(iVar4 + 8) = 0;
    }
    FUN_41bbb4e0(iVar3 + 0x10,iVar1,0);
  }
  return iVar2;
}
