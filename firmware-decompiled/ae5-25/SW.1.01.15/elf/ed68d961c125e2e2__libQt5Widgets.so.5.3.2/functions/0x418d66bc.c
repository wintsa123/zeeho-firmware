// 功能：实现 takeAt：处理相关业务逻辑；调用 QDockWidgetLayout::takeAt、FUN_418d6d54，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：takeAt
// 地址：0x418d66bc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDockWidgetLayout::takeAt(int) */

int __thiscall QDockWidgetLayout::takeAt(QDockWidgetLayout *this,int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar1 = *(int *)(this + 0x14);
  iVar3 = 0;
  iVar2 = 0;
  do {
    if (*(int *)(iVar1 + 4) <= iVar3) {
      return 0;
    }
    iVar4 = *(int *)(iVar1 + iVar3 * 4 + *(int *)(iVar1 + 0xc));
    if (iVar4 != 0) {
      if (iVar2 == param_1) {
        iVar1 = FUN_418d6d54(this + 0x14);
        *(undefined4 *)(iVar1 + iVar3 * 4) = 0;
        (**(code **)(*(int *)this + 0x30))(this);
        return iVar4;
      }
      iVar2 = iVar2 + 1;
    }
    iVar3 = iVar3 + 1;
  } while( true );
}
