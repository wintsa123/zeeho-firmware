// 功能：实现 gzbuffer：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x1c4f、0x79b1、0xffffffff，返回处理结果。
// 名称：gzbuffer
// 地址：0x17228
// 组件：libz.so.1.2.8
// 反编译器：Ghidra 12.2

undefined4 gzbuffer(int param_1,uint param_2)

{
  if ((param_1 == 0) ||
     (((*(int *)(param_1 + 0x10) != 0x1c4f && (*(int *)(param_1 + 0x10) != 0x79b1)) ||
      (*(int *)(param_1 + 0x1c) != 0)))) {
    return 0xffffffff;
  }
  if (param_2 < 2) {
    param_2 = 2;
  }
  *(uint *)(param_1 + 0x20) = param_2;
  return 0;
}
