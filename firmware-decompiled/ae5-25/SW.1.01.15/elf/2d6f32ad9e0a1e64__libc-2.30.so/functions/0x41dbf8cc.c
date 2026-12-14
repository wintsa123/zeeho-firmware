// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41dbf290，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41dbf8cc
// 地址：0x41dbf8cc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

longlong FUN_41dbf8cc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                     undefined4 param_5)

{
  code *pcVar1;
  int iVar2;
  longlong lVar3;

  iVar2 = *(int *)(param_1 + 0x98);
  if (0x5e7 < iVar2 + 0xbe1a03f8U) {
    FUN_41dbf290();
  }
  pcVar1 = *(code **)(iVar2 + 0x40);
  lVar3 = (*pcVar1)(param_1,pcVar1,param_3,param_4,param_5);
  if (lVar3 < 0) {
    lVar3 = -1;
  }
  else {
    *(longlong *)(param_1 + 0x50) = lVar3;
  }
  return lVar3;
}
