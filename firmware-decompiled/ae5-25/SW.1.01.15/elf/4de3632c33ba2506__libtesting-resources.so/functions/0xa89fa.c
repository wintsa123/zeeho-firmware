// 功能：根据编辑字符把当前行记录到删除/添加/上下文列表：'-' 记删除、'+' 记添加、' ' 记上下文并冲刷待处理块。
// 名称：FUN_000a89fa
// 地址：0xa89fa
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void FUN_000a89fa(int param_1,byte param_2)

{
  pair apStack_34 [11];
  undefined1 local_29;
  pair apStack_28 [11];
  undefined1 local_1d;
  pair apStack_1c [11];
  undefined1 local_11 [5];

  if (param_2 == 0x2d) {
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
    local_1d = 0x2d;
    std::make_pair<char,char_const*&>((char *)apStack_28,(char **)&local_1d);
    std::__cxx11::list<std::pair<char,char_const*>,std::allocator<std::pair<char,char_const*>>>::
    push_back((list<std::pair<char,char_const*>,std::allocator<std::pair<char,char_const*>>> *)
              (param_1 + 0x2c),apStack_28);
  }
  else if (param_2 < 0x2e) {
    if (param_2 == 0x20) {
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
      FUN_000a8bae(param_1);
      local_29 = 0x20;
      std::make_pair<char,char_const*&>((char *)apStack_34,(char **)&local_29);
      std::__cxx11::list<std::pair<char,char_const*>,std::allocator<std::pair<char,char_const*>>>::
      push_back((list<std::pair<char,char_const*>,std::allocator<std::pair<char,char_const*>>> *)
                (param_1 + 0x14),apStack_34);
    }
    else if (param_2 == 0x2b) {
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
      local_11[0] = 0x2b;
      std::make_pair<char,char_const*&>((char *)apStack_1c,(char **)local_11);
      std::__cxx11::list<std::pair<char,char_const*>,std::allocator<std::pair<char,char_const*>>>::
      push_back((list<std::pair<char,char_const*>,std::allocator<std::pair<char,char_const*>>> *)
                (param_1 + 0x20),apStack_1c);
    }
  }
  return;
}
