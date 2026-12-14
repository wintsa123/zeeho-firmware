// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41011190，操作全局量 DAT_41029954，根据条件分支处理，返回处理结果。
// 名称：FUN_41011c18
// 地址：0x41011c18
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

uint FUN_41011c18(undefined4 param_1,int param_2)

{
  uint uVar1;
  uint local_20;
  int iStack_1c;

  uVar1 = FUN_41011190(param_1,param_2 >> 0x1f,param_2,&local_20);
  if (0xfffff000 < uVar1) {
    DAT_41029954 = -uVar1;
    return 0xffffffff;
  }
  if ((uVar1 == 0) && (uVar1 = local_20, iStack_1c != (int)local_20 >> 0x1f)) {
    DAT_41029954 = 0x4b;
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
