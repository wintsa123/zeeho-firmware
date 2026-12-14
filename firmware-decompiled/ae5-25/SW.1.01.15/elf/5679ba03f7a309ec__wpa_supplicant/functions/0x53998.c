// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00053e9c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00053998
// 地址：0x53998
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00053998(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  if (param_2 == 0) {
    uVar2 = 1;
  }
  else {
    iVar1 = FUN_00053e9c(*(undefined4 *)(*param_1 + 0x60));
    uVar2 = 0;
    if (iVar1 != 0) {
      uVar2 = 1;
    }
  }
  return uVar2;
}
