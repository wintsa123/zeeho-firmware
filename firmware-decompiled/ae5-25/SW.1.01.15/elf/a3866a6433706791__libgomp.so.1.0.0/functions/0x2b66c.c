// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0002b6a4、LAB_0002b6cc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002b66c
// 地址：0x2b66c
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0002b66c(uint *param_1,uint *param_2)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  uint uVar8;

  uVar4 = *param_2;
  uVar2 = param_2[1];
  uVar5 = *(uint *)*param_1;
  puVar1 = (uint *)*param_1;
  do {
    while( true ) {
      if ((uVar4 == uVar2) && (puVar1[1] == uVar5)) {
        return;
      }
      if (uVar5 < uVar2) {
        if (uVar4 < puVar1[1]) {
          return;
        }
        puVar3 = (uint *)puVar1[8];
        iVar7 = 1;
      }
      else {
        puVar3 = (uint *)puVar1[7];
        iVar7 = -1;
      }
      if (puVar3 == (uint *)0x0) {
        return;
      }
      uVar8 = *puVar3;
      if (uVar4 == uVar2) break;
      if (uVar8 < uVar2) goto LAB_0002b6a4;
LAB_0002b6cc:
      puVar6 = (uint *)puVar3[7];
      if (puVar6 == (uint *)0x0) goto LAB_0002b6aa;
      if (iVar7 == -1) {
        uVar8 = puVar6[8];
        uVar5 = *puVar6;
        puVar6[8] = (uint)puVar3;
        puVar3[7] = uVar8;
        goto LAB_0002b6e0;
      }
      if (0 < iVar7) {
        uVar8 = puVar6[8];
        uVar5 = *puVar6;
        puVar6[8] = (uint)puVar3;
        puVar3[7] = uVar8;
LAB_0002b718:
        puVar1[8] = (uint)puVar6;
        uVar8 = puVar6[7];
        puVar6[7] = (uint)puVar1;
        puVar1[8] = uVar8;
        *param_1 = (uint)puVar6;
        puVar1 = puVar6;
      }
    }
    if (uVar8 == puVar3[1]) {
LAB_0002b6aa:
      if (iVar7 == -1) {
        uVar5 = puVar3[8];
        puVar3[8] = (uint)puVar1;
        puVar1[7] = uVar5;
      }
      else {
        uVar5 = puVar3[7];
        puVar3[7] = (uint)puVar1;
        puVar1[8] = uVar5;
      }
      *param_1 = (uint)puVar3;
      return;
    }
    if (uVar2 <= uVar8) goto LAB_0002b6cc;
LAB_0002b6a4:
    if ((uVar4 < puVar3[1]) || (puVar6 = (uint *)puVar3[8], puVar6 == (uint *)0x0))
    goto LAB_0002b6aa;
    if (iVar7 == 1) {
      uVar8 = puVar6[7];
      uVar5 = *puVar6;
      puVar6[7] = (uint)puVar3;
      puVar3[8] = uVar8;
      goto LAB_0002b718;
    }
    if (iVar7 < 0) {
      uVar8 = puVar6[7];
      uVar5 = *puVar6;
      puVar6[7] = (uint)puVar3;
      puVar3[8] = uVar8;
LAB_0002b6e0:
      puVar1[7] = (uint)puVar6;
      uVar8 = puVar6[8];
      puVar6[8] = (uint)puVar1;
      puVar1[7] = uVar8;
      *param_1 = (uint)puVar6;
      puVar1 = puVar6;
    }
  } while( true );
}
