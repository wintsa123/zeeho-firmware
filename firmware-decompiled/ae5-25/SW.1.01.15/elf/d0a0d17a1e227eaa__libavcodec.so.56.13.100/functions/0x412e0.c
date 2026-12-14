// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003a544、FUN_0003a480，操作全局量 DAT_0045d448、DAT_004a833c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000412e0
// 地址：0x412e0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000412e0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  FUN_0003a544(param_1 + 0x8f0,*(undefined4 *)(param_1 + 0x254));
  iVar1 = param_1 + 0x908;
  if (*(int *)(param_1 + 0x1754) == 0) {
    FUN_0003a480(iVar1,param_1 + 0x44,&DAT_0045d448);
    FUN_0003a480(iVar1,param_1 + 200,&DAT_0045d448);
  }
  else {
    FUN_0003a480(iVar1,param_1 + 0x44,&DAT_004a833c);
    FUN_0003a480(iVar1,param_1 + 200,&DAT_004a833c);
  }
  FUN_0003a480(iVar1,param_1 + 0x14c,&DAT_004a837c);
  FUN_0003a480(iVar1,param_1 + 0x1d0,&DAT_004a833c,param_4);
  return;
}
