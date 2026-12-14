// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0001942e、LAB_00019458，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000193dc
// 地址：0x193dc
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4
FUN_000193dc(ushort *param_1,undefined4 param_2,uint param_3,uint param_4,ushort param_5,
            ushort param_6)

{
  uint *puVar1;
  ushort uVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;

  uVar6 = (uint)*param_1;
  if (uVar6 != 0) {
    puVar3 = (uint *)(param_1 + 4);
    do {
      uVar4 = *puVar3;
      uVar5 = puVar3[1];
      if ((short)(ushort)puVar3[2] < (short)param_5) {
LAB_0001942e:
        if (uVar5 == (uVar5 & param_4) && uVar4 == (uVar4 & param_3)) {
          return 0;
        }
      }
      else {
        if ((param_4 & uVar5) == param_4 && (param_3 & uVar4) == param_3) goto LAB_00019458;
        if ((ushort)puVar3[2] == param_5) goto LAB_0001942e;
      }
      puVar3 = puVar3 + 4;
    } while (puVar3 != (uint *)(param_1 + (uVar6 - 1 & 0xffff) * 8 + 0xc));
    if (2 < uVar6) {
      uVar2 = param_1[8];
      puVar1 = (uint *)(param_1 + 0xc);
      puVar3 = (uint *)(param_1 + 4);
      do {
        if ((short)(ushort)puVar1[2] < (short)uVar2) {
          uVar2 = (ushort)puVar1[2];
          puVar3 = puVar1;
        }
        puVar1 = puVar1 + 4;
      } while ((uint *)(param_1 + (uVar6 - 2 & 0xffff) * 8 + 0x14) != puVar1);
      if ((short)uVar2 <= (short)param_5) {
        return 0;
      }
      goto LAB_00019458;
    }
  }
  *param_1 = (ushort)(uVar6 + 1);
  puVar3 = (uint *)(param_1 + uVar6 * 8 + 4);
  param_1[(uVar6 + 1) * 8 + 1] = param_6;
LAB_00019458:
  *puVar3 = param_3;
  puVar3[1] = param_4;
  *(ushort *)(puVar3 + 2) = param_5;
  if ((short)param_6 < (short)*(ushort *)((int)puVar3 + 10)) {
    *(ushort *)((int)puVar3 + 10) = param_6;
    return 1;
  }
  return 1;
}
