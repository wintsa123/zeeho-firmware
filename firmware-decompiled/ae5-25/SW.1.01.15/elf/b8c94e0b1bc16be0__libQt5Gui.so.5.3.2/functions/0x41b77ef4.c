// 功能：实现 windowsId：处理相关业务逻辑；调用 QPageSize::windowsId、isValid，操作全局量 DAT_41bef368，根据条件分支处理，返回处理结果。
// 名称：windowsId
// 地址：0x41b77ef4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPageSize::windowsId() const */

int __thiscall QPageSize::windowsId(QPageSize *this)

{
  int iVar1;
  int iVar2;

  iVar1 = isValid(this);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = *(int *)(*(int *)this + 0x18);
    if (iVar2 < 1) {
      return (&DAT_41bef368)[*(int *)(*(int *)this + 8) * 10];
    }
  }
  return iVar2;
}
