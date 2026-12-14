// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002310a、FUN_000236fe，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00023722
// 地址：0x23722
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00023722(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = param_2 + 8;
  uVar1 = FUN_0002310a(*(undefined4 *)(param_2 + 0x20));
  if (param_3 == 0) {
    uVar3 = 0xfffffffe;
  }
  else {
    uVar3 = 0xffffffff;
  }
  FUN_000236fe(param_1,iVar2,uVar1,param_3 != 0,uVar3,param_2);
  return;
}
