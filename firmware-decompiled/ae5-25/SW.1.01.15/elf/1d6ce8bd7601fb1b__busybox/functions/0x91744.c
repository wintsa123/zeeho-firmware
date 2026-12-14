// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009ade6、FUN_0001aed8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00091744
// 地址：0x91744
// 组件：busybox
// 反编译器：Ghidra 12.2

uint * FUN_00091744(byte *param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  uint *puVar2;

  puVar1 = param_2 + 0xd;
  puVar2 = param_2 + 5;
  if ((*param_2 & 0xff00) == 0x2100) {
    FUN_0009ade6(puVar2);
    FUN_0009ade6(puVar1);
  }
  if ((*param_1 == 0) || (param_1[1] == 0)) {
    *param_2 = (uint)*param_1;
  }
  else {
    *param_2 = 0x2100;
    param_2[2] = (uint)puVar2;
    param_2[3] = (uint)puVar1;
    FUN_0001aed8(puVar2,param_1,1,0x2100,param_4);
    FUN_0001aed8(puVar1,param_1,3);
  }
  return param_2;
}
