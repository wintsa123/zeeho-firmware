// 功能：实现 styleValues：处理相关业务逻辑；调用 QCss::Declaration::styleValues、FUN_41b4ca50、FUN_41b468f0、QVariant::~QVariant，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：styleValues
// 地址：0x41b46bc8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCss::Declaration::styleValues(QCss::BorderStyle*) const */

void __thiscall QCss::Declaration::styleValues(Declaration *this,BorderStyle *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_30 [2];
  QVariant aQStack_28 [16];

  iVar4 = 0;
  while( true ) {
    iVar2 = *(int *)(*(int *)this + 0xc);
    iVar3 = *(int *)(iVar2 + 4);
    if (3 < iVar3) {
      iVar3 = 4;
    }
    if (iVar3 <= iVar4) break;
    FUN_41b4ca50(local_30,iVar2 + iVar4 * 0x18 + *(int *)(iVar2 + 0xc));
    if (local_30[0] == 6) {
      uVar1 = FUN_41b468f0(local_30);
    }
    else {
      uVar1 = 0;
    }
    *(undefined4 *)(param_1 + iVar4 * 4) = uVar1;
    ::QVariant::~QVariant(aQStack_28);
    iVar4 = iVar4 + 1;
  }
  if (iVar4 == 0) {
    *(undefined4 *)(param_1 + 8) = 1;
    *(undefined4 *)(param_1 + 0xc) = 1;
    *(undefined4 *)param_1 = 1;
    *(undefined4 *)(param_1 + 4) = 1;
  }
  else {
    if (iVar4 == 1) {
      uVar1 = *(undefined4 *)param_1;
      *(undefined4 *)(param_1 + 4) = uVar1;
      *(undefined4 *)(param_1 + 8) = uVar1;
    }
    else {
      if (iVar4 == 2) {
        *(undefined4 *)(param_1 + 8) = *(undefined4 *)param_1;
      }
      else if (iVar4 != 3) {
        return;
      }
      uVar1 = *(undefined4 *)(param_1 + 4);
    }
    *(undefined4 *)(param_1 + 0xc) = uVar1;
  }
  return;
}
