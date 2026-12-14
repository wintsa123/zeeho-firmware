// 功能：实现 inflateUndermine：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xfffffffe、0x1bc0、0xfffffffd，返回处理结果。
// 名称：inflateUndermine
// 地址：0x15b2a
// 组件：libz.so.1.2.8
// 反编译器：Ghidra 12.2

undefined4 inflateUndermine(int param_1)

{
  if ((param_1 == 0) || (*(int *)(param_1 + 0x1c) == 0)) {
    return 0xfffffffe;
  }
  *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x1bc0) = 1;
  return 0xfffffffd;
}
