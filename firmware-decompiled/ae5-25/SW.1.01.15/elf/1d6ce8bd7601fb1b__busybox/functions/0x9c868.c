// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009d99a，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0009c868
// 地址：0x9c868
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_0009c868(uint *param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  bool bVar7;

  puVar6 = (uint *)param_1[0x15];
  uVar3 = *puVar6;
  uVar2 = puVar6[3];
  if (puVar6[1] < uVar3) {
    uVar5 = 0;
  }
  else {
    uVar5 = puVar6[1] - uVar3;
  }
  bVar7 = uVar5 < param_3;
  uVar1 = param_3;
  if (bVar7) {
    param_3 = *param_1;
    uVar1 = uVar5;
  }
  if (bVar7) {
    *param_1 = param_3 | 0x10;
  }
  FUN_0009d99a(param_2,uVar2 + uVar3,uVar1,uVar3,param_4);
  uVar3 = param_1[0xb];
  uVar2 = uVar5 - uVar1;
  if (param_1[0xc] <= uVar5 - uVar1) {
    uVar2 = param_1[0xc];
  }
  uVar5 = puVar6[3];
  uVar4 = *puVar6 + uVar1;
  *puVar6 = uVar4;
  param_1[2] = uVar3 + uVar2;
  param_1[1] = uVar3;
  FUN_0009d99a(uVar3,uVar5 + uVar4,uVar2,uVar4,param_4);
  *puVar6 = uVar2 + *puVar6;
  return uVar1;
}
