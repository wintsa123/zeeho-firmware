// 功能：实现 inflateBackEnd：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xfffffffe，返回处理结果。
// 名称：inflateBackEnd
// 地址：0x14548
// 组件：libz.so.1.2.8
// 反编译器：Ghidra 12.2

undefined4 inflateBackEnd(int param_1)

{
  undefined4 uVar1;

  if (((param_1 == 0) || (*(int *)(param_1 + 0x1c) == 0)) ||
     (*(code **)(param_1 + 0x24) == (code *)0x0)) {
    uVar1 = 0xfffffffe;
  }
  else {
    (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28));
    uVar1 = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  return uVar1;
}
