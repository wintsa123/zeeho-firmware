// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00090eb6、FUN_00091504，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00091528
// 地址：0x91528
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00091528(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = param_2 + 8;
  uVar1 = FUN_00090eb6(*(undefined4 *)(param_2 + 0x20));
  if (param_3 == 0) {
    uVar3 = 0xfffffffe;
  }
  else {
    uVar3 = 0xffffffff;
  }
  FUN_00091504(param_1,iVar2,uVar1,param_3 != 0,uVar3,param_2);
  return;
}
