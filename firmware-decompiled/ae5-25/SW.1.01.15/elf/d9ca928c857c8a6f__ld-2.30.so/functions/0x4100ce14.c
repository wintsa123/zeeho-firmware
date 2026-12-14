// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 calloc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4100ce14
// 地址：0x4100ce14
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

int * FUN_4100ce14(int *param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;

  uVar1 = _rtld_global._2060_4_;
  piVar2 = calloc(_rtld_global._2060_4_ + 0x10,8);
  piVar3 = (int *)0x0;
  if (piVar2 != (int *)0x0) {
    *piVar2 = uVar1 + 0xe;
    *param_1 = (int)(piVar2 + 2);
    piVar3 = param_1;
  }
  return piVar3;
}
