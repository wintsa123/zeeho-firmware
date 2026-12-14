// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00023f2c、FUN_0004768c、FUN_00023d90、FUN_00023ef4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00047c8c
// 地址：0x47c8c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_00047c8c(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  undefined1 auStack_14 [8];

  if (param_3 == 0x101) {
    iVar1 = *(int *)(param_1 + 0x80);
    *(undefined4 *)(iVar1 + 0x124) = 0;
    *(undefined1 *)(iVar1 + 0x120) = 1;
    *(undefined2 *)(iVar1 + 0x108) = *(undefined2 *)(iVar1 + 0x10a);
    *(undefined2 *)(iVar1 + 0x128) = *(undefined2 *)(iVar1 + 0x10a);
    *(undefined8 *)(iVar1 + 300) = 0;
    iVar1 = FUN_00023f2c(param_2,1);
    return iVar1 != 0;
  }
  FUN_0004768c(param_1,param_3 & 0xff,0,0,0);
  iVar1 = FUN_00023d90(param_2,0xc,auStack_14);
  if (iVar1 == 0) {
    return false;
  }
  iVar1 = FUN_00023ef4(param_2);
  return iVar1 != 0;
}
