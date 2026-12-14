// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4、__asan_backtrace_vector_grow，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002b9f4
// 地址：0x2b9f4
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

bool FUN_0002b9f4(undefined4 param_1,uint param_2,uint param_3,int param_4,uint param_5,int param_6,
                 uint param_7,uint param_8,undefined4 param_9,undefined4 param_10,int *param_11)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  bool bVar9;

  uVar4 = param_3 + param_2;
  uVar5 = param_4 + (uint)CARRY4(param_3,param_2);
  uVar6 = param_5 + param_2;
  uVar7 = param_6 + (uint)CARRY4(param_5,param_2);
  if (param_11[3] != 0) {
    iVar8 = *param_11 + param_11[3] * 0x18 + -0x18;
    uVar2 = *(uint *)(iVar8 + 8);
    uVar3 = *(uint *)(iVar8 + 0xc);
    if (((uVar5 == uVar3 && uVar4 == uVar2) ||
        (uVar5 == uVar3 + (0xfffffffe < uVar2) && uVar4 == uVar2 + 1)) &&
       (param_7 == *(uint *)(iVar8 + 0x10))) {
      bVar9 = uVar7 <= uVar3;
      if (uVar3 == uVar7) {
        bVar9 = uVar6 <= uVar2;
      }
      if (bVar9) {
        return true;
      }
      *(uint *)(iVar8 + 8) = uVar6;
      *(uint *)(iVar8 + 0xc) = uVar7;
      return true;
    }
  }
  puVar1 = (uint *)__asan_backtrace_vector_grow(param_1,0x18,param_9,param_10,param_11);
  if (puVar1 != (uint *)0x0) {
    iVar8 = param_11[3];
    *puVar1 = uVar4;
    puVar1[1] = uVar5;
    puVar1[2] = uVar6;
    puVar1[3] = uVar7;
    puVar1[4] = param_7;
    puVar1[5] = param_8;
    param_11[3] = iVar8 + 1;
  }
  return puVar1 != (uint *)0x0;
}
