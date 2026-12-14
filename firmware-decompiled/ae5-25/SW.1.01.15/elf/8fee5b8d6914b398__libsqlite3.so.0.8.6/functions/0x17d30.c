// 功能：内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_00017d30
// 地址：0x17d30
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_00017d30(uint *param_1,uint *param_2)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint auStack_20 [2];
  undefined4 local_18;

  uVar4 = *param_1;
  uVar5 = param_1[1];
  uVar2 = *param_2;
  uVar3 = param_2[1];
  puVar6 = auStack_20;
  do {
    puVar1 = param_2;
    if ((int)((uVar3 - uVar5) - (uint)(uVar2 < uVar4)) < 0 ==
        (SBORROW4(uVar3,uVar5) != SBORROW4(uVar3 - uVar5,(uint)(uVar2 < uVar4)))) {
      do {
        if ((int)((uVar5 - uVar3) - (uint)(uVar4 < uVar2)) < 0 !=
            (SBORROW4(uVar5,uVar3) != SBORROW4(uVar5 - uVar3,(uint)(uVar4 < uVar2)))) {
          puVar6[2] = (uint)param_1;
          puVar6 = param_1;
        }
        param_1 = (uint *)param_1[2];
        if (param_1 == (uint *)0x0) {
          puVar6[2] = (uint)puVar1;
          return local_18;
        }
        uVar4 = *param_1;
        uVar5 = param_1[1];
      } while ((int)((uVar3 - uVar5) - (uint)(uVar2 < uVar4)) < 0 ==
               (SBORROW4(uVar3,uVar5) != SBORROW4(uVar3 - uVar5,(uint)(uVar2 < uVar4))));
    }
    puVar6[2] = (uint)puVar1;
    param_2 = (uint *)puVar1[2];
    if (param_2 == (uint *)0x0) {
      puVar1[2] = (uint)param_1;
      return local_18;
    }
    uVar2 = *param_2;
    uVar3 = param_2[1];
    puVar6 = puVar1;
  } while( true );
}
