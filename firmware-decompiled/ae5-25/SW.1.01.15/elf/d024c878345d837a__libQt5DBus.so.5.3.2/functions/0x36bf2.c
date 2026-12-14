// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00036bac，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00036bf2
// 地址：0x36bf2
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_00036bf2(int *param_1)

{
  int iVar1;
  int iVar2;

  FUN_00036bac();
  param_1[1] = 0;
  iVar1 = *param_1;
  if (*(int *)(iVar1 + 0xc) == 0) {
    iVar2 = iVar1 + 8;
  }
  else {
    iVar2 = *(int *)(iVar1 + 0x14);
  }
  param_1[2] = iVar2;
  param_1[3] = iVar1 + 8;
  return param_1;
}
