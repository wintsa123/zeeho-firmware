// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002692e0，操作全局量 DAT_002ed15c、DAT_002ed154，根据条件分支处理，读写参数对象字段。
// 名称：FUN_002697d4
// 地址：0x2697d4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_002697d4(undefined4 param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if ((int)(*param_2 << 0x1d) < 0) {
    iVar1 = FUN_002692e0(param_1,&DAT_002ed15c,param_3,*param_2 << 0x1d,param_4);
    if (iVar1 != 0) {
      *param_2 = *param_2 & 0xfffffffe;
      return;
    }
    iVar1 = FUN_002692e0(param_1,&DAT_002ed154);
    if (iVar1 != 0) {
      *param_2 = *param_2 | 1;
      return;
    }
  }
  return;
}
