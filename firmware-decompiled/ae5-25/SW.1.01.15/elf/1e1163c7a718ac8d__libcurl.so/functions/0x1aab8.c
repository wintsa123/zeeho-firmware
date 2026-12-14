// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001cbb4、FUN_0001cc04，操作全局量 DAT_00075654，根据条件分支处理，返回处理结果。
// 名称：FUN_0001aab8
// 地址：0x1aab8
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_0001aab8(undefined4 param_1)

{
  int iVar1;
  undefined4 local_14 [2];

  iVar1 = FUN_0001cbb4(local_14,&DAT_00075654,0);
  if (iVar1 == 0) {
    FUN_0001cc04(param_1,local_14[0]);
    return 0;
  }
  return iVar1;
}
