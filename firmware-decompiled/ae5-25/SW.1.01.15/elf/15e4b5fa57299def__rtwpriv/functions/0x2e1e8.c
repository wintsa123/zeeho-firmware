// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002e04c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002e1e8
// 地址：0x2e1e8
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_0002e1e8(uint *param_1,undefined4 *param_2)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  uint local_220 [128];

  puVar5 = param_1 + 1;
  *param_2 = puVar5;
  puVar4 = local_220;
  param_2[1] = (uint)puVar5 | 1;
  local_220[0] = *param_1;
  while( true ) {
    puVar4 = puVar4 + 2;
    puVar6 = (uint *)puVar4[-2];
    if (puVar6 == puVar5) break;
    uVar1 = FUN_0002e04c(param_2,puVar6);
    puVar4[-1] = uVar1;
    if ((int)uVar1 < 0) {
      *puVar4 = *puVar6;
    }
    else {
      *puVar4 = puVar6[1] & 0xfffffffe;
    }
  }
  puVar5 = puVar4 + -6;
  puVar4[-2] = (uint)param_2;
  do {
    if (puVar5 + 2 < local_220) {
      *param_1 = local_220[0];
      *(uint *)(local_220[0] + 4) = *(uint *)(local_220[0] + 4) & 0xfffffffe;
      return;
    }
    puVar4 = (uint *)puVar5[2];
    if ((int)puVar5[3] < 0) {
      piVar2 = (int *)puVar5[4];
      *puVar4 = (uint)piVar2;
      if (-1 < piVar2[1] << 0x1f) {
        return;
      }
      uVar1 = *(uint *)(*piVar2 + 4);
      if ((int)(uVar1 << 0x1f) < 0) {
        *(uint *)(*piVar2 + 4) = uVar1 & 0xfffffffe;
        puVar6 = (uint *)*puVar4;
        *puVar4 = puVar6[1] & 0xfffffffe;
        puVar6[1] = (uint)puVar4 | puVar6[1] & 1;
        puVar4 = puVar6;
      }
    }
    else {
      uVar3 = puVar4[1];
      uVar1 = puVar5[4];
      puVar4[1] = uVar1 | uVar3 & 1;
      if (-1 < *(int *)(uVar1 + 4) << 0x1f) {
        return;
      }
      uVar7 = *(uint *)(*puVar4 + 4);
      if ((uVar7 & 1) == 0) {
        uVar3 = uVar1 & 1 | uVar3 & 1;
        puVar6 = (uint *)(uVar1 & 0xfffffffe);
        puVar4[1] = *puVar6 | uVar3;
        *puVar6 = (uint)puVar4;
        puVar6[1] = uVar3 | puVar6[1] & 0xfffffffe;
        puVar4[1] = puVar4[1] | 1;
        puVar4 = puVar6;
      }
      else {
        *(uint *)(*puVar4 + 4) = uVar7 & 0xfffffffe;
        *(uint *)(uVar1 + 4) = *(uint *)(uVar1 + 4) & 0xfffffffe;
        puVar4[1] = puVar4[1] | 1;
      }
    }
    puVar5[2] = (uint)puVar4;
    puVar5 = puVar5 + -2;
  } while( true );
}
