// 功能：实现 spSetStroke：设置、写入或发送数据；调用 QFont::spSetStroke、detach，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：spSetStroke
// 地址：0x41b0ac38
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFont::spSetStroke(bool) */

void __thiscall QFont::spSetStroke(QFont *this,bool param_1)

{
  int iVar1;
  uint uVar2;

  if ((-1 < *(int *)(this + 4) << 0xe) || ((bool)*(char *)(*(int *)this + 0x20) != param_1)) {
    detach(this);
    iVar1 = *(int *)this;
    uVar2 = *(uint *)(this + 4);
    *(bool *)(iVar1 + 0x20) = param_1;
    if (param_1) {
      if ((uVar2 & 0x40000) == 0) {
        *(undefined4 *)(iVar1 + 0x24) = 0;
      }
      if ((uVar2 & 0x80000) == 0) {
        *(undefined4 *)(iVar1 + 0x28) = 0;
      }
    }
    *(uint *)(this + 4) = uVar2 | 0x20000;
  }
  return;
}
