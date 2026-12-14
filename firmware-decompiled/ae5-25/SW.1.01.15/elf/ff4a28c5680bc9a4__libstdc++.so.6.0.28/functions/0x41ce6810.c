// 功能：实现 _M_set_buffer：设置、写入或发送数据；调用 std::wfilebuf::_M_set_buffer，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：_M_set_buffer
// 地址：0x41ce6810
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wfilebuf::_M_set_buffer(int) */

void __thiscall std::wfilebuf::_M_set_buffer(wfilebuf *this,int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;

  uVar2 = *(uint *)(this + 0x40);
  uVar1 = (uVar2 & 0xf) >> 3;
  if ((uVar2 & 0x10) != 0) {
    uVar2 = 1;
  }
  uVar2 = uVar2 & 1;
  if (param_1 < 1) {
    uVar1 = 0;
  }
  if (uVar1 == 0) {
    iVar3 = *(int *)(this + 0x5c);
    if (param_1 != 0) {
      uVar2 = 0;
    }
    *(int *)(this + 4) = iVar3;
    *(int *)(this + 8) = iVar3;
    *(int *)(this + 0xc) = iVar3;
    if ((uVar2 != 0) && (1 < *(uint *)(this + 0x60))) {
      *(int *)(this + 0x14) = iVar3;
      *(int *)(this + 0x10) = iVar3;
      *(uint *)(this + 0x18) = iVar3 + (*(uint *)(this + 0x60) + 0x3fffffff) * 4;
      return;
    }
  }
  else {
    iVar3 = *(int *)(this + 0x5c);
    *(int *)(this + 0xc) = iVar3 + param_1 * 4;
    *(int *)(this + 4) = iVar3;
    *(int *)(this + 8) = iVar3;
  }
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  return;
}
