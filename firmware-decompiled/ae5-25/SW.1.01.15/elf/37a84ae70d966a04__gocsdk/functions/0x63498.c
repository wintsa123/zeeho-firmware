// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00063300、FUN_0006b888，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00063498
// 地址：0x63498
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 FUN_00063498(undefined4 *param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  bool bVar2;

  if (param_2 == 0 || param_1 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  bVar2 = param_4 == 0xf;
  if (param_4 < 0x10) {
    bVar2 = param_1[2] == param_3;
  }
  if (bVar2) {
    uVar1 = FUN_00063300(param_2,*param_1,param_4,param_1 + 1,param_4);
    FUN_0006b888(param_1[3],uVar1);
    return 0;
  }
  return 0xffffffff;
}
