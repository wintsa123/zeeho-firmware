// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00042e2c
// 地址：0x42e2c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00042e2c(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x78);
  if (iVar2 == 0) {
    return 3;
  }
  if (((1 << (param_2 & 0xff) & *(uint *)(iVar2 + 4)) != 0) &&
     (pcVar1 = *(code **)(iVar2 + 0x10), pcVar1 != (code *)0x0)) {
    (*pcVar1)(param_1,param_2,*(undefined4 *)(iVar2 + 0x14),pcVar1,param_4);
  }
  return 0;
}
