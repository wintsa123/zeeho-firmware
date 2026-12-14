// 功能：实现 insertTable：设置、写入或发送数据；调用 QTextCursor::insertTable、FUN_41b3fa9a、FUN_41b4340e、FUN_41b3f8bc，根据条件分支处理，返回处理结果。
// 名称：insertTable
// 地址：0x41b3e538
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCursor::insertTable(int, int, QTextTableFormat const&) */

undefined4 __thiscall
QTextCursor::insertTable(QTextCursor *this,int param_1,int param_2,QTextTableFormat *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  if ((((*(int *)this == 0) ||
       (iVar1 = param_1, iVar4 = param_2, FUN_41b3fa9a(), *(int *)(*(int *)this + 4) == 0)) ||
      (param_1 == 0)) || (param_2 == 0)) {
    return 0;
  }
  FUN_41b3fa9a(this);
  iVar2 = *(int *)(*(int *)this + 0xc);
  FUN_41b3fa9a(this);
  uVar3 = *(undefined4 *)(*(int *)this + 4);
  FUN_41b3fa9a(this);
  uVar3 = FUN_41b4340e(uVar3,*(undefined4 *)(*(int *)this + 0xc),param_1,param_2,param_3,iVar1,iVar4
                      );
  FUN_41b3fa9a(this);
  FUN_41b3f8bc(*(undefined4 *)this,iVar2 + 1);
  FUN_41b3fa9a(this);
  iVar1 = *(int *)this;
  FUN_41b3fa9a(this);
  *(undefined4 *)(*(int *)this + 0x10) = *(undefined4 *)(iVar1 + 0xc);
  FUN_41b3fa9a(this);
  iVar1 = *(int *)this;
  FUN_41b3fa9a(this);
  *(undefined4 *)(*(int *)this + 0x14) = *(undefined4 *)(iVar1 + 0x10);
  return uVar3;
}
