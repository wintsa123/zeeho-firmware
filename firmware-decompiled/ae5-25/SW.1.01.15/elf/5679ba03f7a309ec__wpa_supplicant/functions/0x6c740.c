// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00025314，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0006c740
// 地址：0x6c740
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0006c740(int *param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = 0;
  if (param_3 != 0) {
    iVar1 = FUN_00025314(param_3,param_4);
    *param_1 = iVar1;
    if (iVar1 == 0) {
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = 0;
      *param_2 = param_4;
    }
  }
  return uVar2;
}
