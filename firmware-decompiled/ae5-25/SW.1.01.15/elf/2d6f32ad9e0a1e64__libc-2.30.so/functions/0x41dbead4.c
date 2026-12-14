// 功能：实现 __fpending：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：__fpending
// 地址：0x41dbead4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int __fpending(int param_1)

{
  int iVar1;

  if (*(int *)(param_1 + 0x6c) < 1) {
    iVar1 = *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x10);
  }
  else {
    iVar1 = *(int *)(*(int *)(param_1 + 0x5c) + 0x10) - *(int *)(*(int *)(param_1 + 0x5c) + 0xc) >>
            2;
  }
  return iVar1;
}
