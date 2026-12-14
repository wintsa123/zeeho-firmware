// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果，反编译提示：通过 iVar1 + 0xc 处的函数指针间接调用。
// 名称：FUN_00042e04
// 地址：0x42e04
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00042e04(int param_1,uint param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x78);
  if (iVar1 == 0) {
    return 3;
  }
  if (((1 << (param_2 & 0xff) & *(uint *)(iVar1 + 4)) != 0) &&
     (*(code **)(iVar1 + 0xc) != (code *)0x0)) {
    (**(code **)(iVar1 + 0xc))();
  }
  return 0;
}
