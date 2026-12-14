// 功能：内部函数：作为内部辅助例程执行数据处理；使用字符串 "invalid abbreviation code"，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000a5ee8
// 地址：0xa5ee8
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

uint * FUN_000a5ee8(uint param_1,int param_2,uint param_3,uint param_4,code *param_5,
                   undefined4 param_6)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;

  if (((param_4 - 1) + (uint)(param_3 != 0) != 0 || param_1 <= param_3 - 1) ||
     (iVar2 = param_3 * 0x18 + param_2, puVar3 = (uint *)(iVar2 + -0x18),
     param_4 != *(uint *)(iVar2 + -0x14) || param_3 != *puVar3)) {
    uVar4 = 0;
    do {
      do {
        uVar1 = param_1;
        if (uVar1 <= uVar4) {
          (*param_5)(param_6,"invalid abbreviation code",0,param_5,param_4);
          return (uint *)0x0;
        }
        param_1 = uVar1 + uVar4 >> 1;
        puVar3 = (uint *)(param_1 * 0x18 + param_2);
        uVar5 = puVar3[1];
        bVar6 = uVar5 <= param_4;
        if (param_4 == uVar5) {
          bVar6 = *puVar3 <= param_3;
        }
      } while (!bVar6);
      bVar6 = param_4 <= uVar5;
      uVar4 = param_1 + 1;
      if (uVar5 == param_4) {
        bVar6 = param_3 <= *puVar3;
      }
      param_1 = uVar1;
    } while (!bVar6);
  }
  return puVar3;
}
