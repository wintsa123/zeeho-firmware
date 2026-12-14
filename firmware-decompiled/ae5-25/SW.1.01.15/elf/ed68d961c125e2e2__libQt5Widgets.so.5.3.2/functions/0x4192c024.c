// 功能：实现 visualIndexAt：处理相关业务逻辑；调用 QHeaderView::visualIndexAt、FUN_419296cc、FUN_4192f770、FUN_4192ed3e、FUN_4192addc，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：visualIndexAt
// 地址：0x4192c024
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHeaderView::visualIndexAt(int) const */

int __thiscall QHeaderView::visualIndexAt(QHeaderView *this,int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar3 = *(int *)(this + 4);
  FUN_419296cc(iVar3);
  FUN_4192f770(iVar3);
  iVar4 = *(int *)(*(int *)(iVar3 + 0x338) + 4);
  if (0 < iVar4) {
    iVar1 = FUN_4192ed3e(iVar3);
    if (iVar1 != 0) {
      iVar1 = *(int *)(*(int *)(iVar3 + 0x150) + 0x14);
      param_1 = ((*(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10)) + 1) - param_1;
    }
    if ((*(int *)(iVar3 + 0x2a0) + param_1 <= *(int *)(iVar3 + 0x2f8)) &&
       (iVar1 = FUN_4192addc(iVar3), -1 < iVar1)) {
      do {
        iVar2 = FUN_4192ed6e(iVar3,iVar1);
        if (iVar2 == 0) {
          return iVar1;
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 < iVar4);
    }
  }
  return -1;
}
