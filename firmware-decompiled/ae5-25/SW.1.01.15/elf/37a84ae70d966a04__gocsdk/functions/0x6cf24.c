// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0006cebc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0006cf24
// 地址：0x6cf24
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 FUN_0006cf24(int *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int local_14 [2];

  local_14[0] = param_2;
  iVar1 = FUN_0006cebc(param_1,local_14);
  if (iVar1 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
    puVar3 = (undefined4 *)(*param_1 + local_14[0] * 8);
    uVar4 = puVar3[1];
    *param_3 = *puVar3;
    param_3[1] = uVar4;
  }
  return uVar2;
}
