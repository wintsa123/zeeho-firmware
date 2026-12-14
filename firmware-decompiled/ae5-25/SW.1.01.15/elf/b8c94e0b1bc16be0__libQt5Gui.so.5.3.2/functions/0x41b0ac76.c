// 功能：实现 spSetStrokeColor：设置、写入或发送数据；调用 QFont::spSetStrokeColor、detach，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：spSetStrokeColor
// 地址：0x41b0ac76
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFont::spSetStrokeColor(unsigned int) */

void __thiscall QFont::spSetStrokeColor(QFont *this,uint param_1)

{
  if ((-1 < *(int *)(this + 4) << 0xd) || (*(uint *)(*(int *)this + 0x24) != param_1)) {
    detach(this);
    *(uint *)(*(int *)this + 0x24) = param_1;
    *(uint *)(this + 4) = *(uint *)(this + 4) | 0x40000;
  }
  return;
}
