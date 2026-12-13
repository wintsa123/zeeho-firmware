// 功能：功能未能确认；可见函数指针操作。
// 名称：_M_get_ext_pos
// 地址：0x41ce61e0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wfilebuf::_M_get_ext_pos(__mbstate_t&) */

int __thiscall std::wfilebuf::_M_get_ext_pos(wfilebuf *this,__mbstate_t *param_1)

{
  int iVar1;

  iVar1 = (**(code **)(**(int **)(this + 0x78) + 0x18))();
  if (iVar1 == 0) {
    iVar1 = (**(code **)(**(int **)(this + 0x78) + 0x1c))
                      (*(int **)(this + 0x78),param_1,*(undefined4 *)(this + 0x7c),
                       *(undefined4 *)(this + 0x84),*(int *)(this + 8) - *(int *)(this + 4) >> 2);
    return (iVar1 + *(int *)(this + 0x7c)) - *(int *)(this + 0x88);
  }
  return *(int *)(this + 8) - *(int *)(this + 0xc) >> 2;
}
