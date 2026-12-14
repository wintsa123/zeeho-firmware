// 功能：实现 __fsetlocking：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x8000、0xffff7fff，返回处理结果。
// 名称：__fsetlocking
// 地址：0x41dbeaf0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 __fsetlocking(uint *param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;

  if ((*param_1 & 0x8000) == 0) {
    uVar1 = 1;
  }
  else {
    uVar1 = 2;
  }
  if (param_2 != 0) {
    uVar2 = *param_1 & 0xffff7fff;
    if (param_2 == 2) {
      uVar2 = uVar2 | 0x8000;
    }
    *param_1 = uVar2;
  }
  return uVar1;
}
