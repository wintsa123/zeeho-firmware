// 功能：实现 putPoints：设置、写入或发送数据；调用 QPolygon::putPoints、FUN_41b9a5da、FUN_41b9a60a，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：putPoints
// 地址：0x41b99f90
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPolygon::putPoints(int, int, int const*) */

void __thiscall QPolygon::putPoints(QPolygon *this,int param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar2 = param_1 + param_2;
  if (*(int *)(*(int *)this + 4) < iVar2) {
    FUN_41b9a5da(this,iVar2,param_2,*(int *)(*(int *)this + 4),param_3);
  }
  for (; param_1 != iVar2; param_1 = param_1 + 1) {
    iVar4 = *param_3;
    iVar3 = param_3[1];
    iVar1 = FUN_41b9a60a(this);
    *(int *)(iVar1 + param_1 * 8) = iVar4;
    *(int *)(iVar1 + param_1 * 8 + 4) = iVar3;
    param_3 = param_3 + 2;
  }
  return;
}
