// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_41e637d0，根据条件分支处理，读写参数对象字段，使用常量 0xfffffffe。
// 名称：FUN_41e10e8c
// 地址：0x41e10e8c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41e10e8c(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint local_14;

  iVar2 = param_2[1];
  if (iVar2 != -1) {
    (*DAT_41e637d0)(param_1,0,0xf,0,&local_14);
    iVar2 = param_2[1];
    *(uint *)(*param_2 + iVar2 * 4) = local_14 & 0xfffffffe;
  }
  param_2[1] = iVar2 + 1;
  if (iVar2 + 1 == param_2[2]) {
    uVar1 = 5;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
