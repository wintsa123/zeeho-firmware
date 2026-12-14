// 功能：实现 GOMP_doacross_ull_post：设置、写入或发送数据；调用 coprocessor_movefromRt、DataMemoryBarrier、FUN_0002feb8、VectorShiftLeft，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：GOMP_doacross_ull_post
// 地址：0x1e1ac
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void GOMP_doacross_ull_post(uint *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined8 uVar13;
  undefined8 in_d17;

  iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  puVar12 = (undefined4 *)(*(int **)(iVar5 + 0xc))[8];
  if ((puVar12 == (undefined4 *)0x0) || (iVar9 = puVar12[5], iVar9 == 0)) {
    DataMemoryBarrier(0x1b);
    return;
  }
  iVar6 = **(int **)(iVar5 + 0xc);
  if (iVar6 == 1) {
    uVar3 = *(uint *)(iVar5 + 0x14);
  }
  else if (iVar6 == 3) {
    uVar3 = *param_1;
  }
  else {
    uVar3 = FUN_0002feb8(*param_1,param_1[1],*puVar12,puVar12[1],param_4);
  }
  if (*(char *)(puVar12 + 4) == '\0') {
    DataMemoryBarrier(0x1b);
    iVar5 = puVar12[3];
    if (iVar5 != 0) {
      piVar4 = (int *)(puVar12[2] * uVar3 + (iVar5 + -1) * 8 + 4 + puVar12[5]);
      puVar2 = param_1 + iVar5 * 2;
      do {
        puVar1 = puVar2 + -2;
        iVar5 = *puVar1 + 1;
        iVar9 = puVar2[-1] + (uint)(0xfffffffe < *puVar1);
        if (*piVar4 != iVar5) {
          DataMemoryBarrier(0x1b);
          *piVar4 = iVar5;
        }
        if (piVar4[-1] != iVar9) {
          DataMemoryBarrier(0x1b);
          piVar4[-1] = iVar9;
        }
        piVar4 = piVar4 + -2;
        puVar2 = puVar1;
      } while (puVar1 != param_1);
    }
  }
  else {
    uVar7 = puVar12[0xb];
    uVar10 = (uint)*(undefined8 *)param_1;
    uVar11 = (int)((ulonglong)*(undefined8 *)param_1 >> 0x20) << (uVar7 & 0xff) |
             uVar10 << (uVar7 - 0x20 & 0xff) | uVar10 >> (0x20 - uVar7 & 0xff);
    uVar10 = uVar10 << (uVar7 & 0xff);
    if (1 < (uint)puVar12[3]) {
      puVar8 = puVar12 + 0xb;
      puVar2 = param_1 + 2;
      do {
        uVar13 = *(undefined8 *)puVar2;
        puVar2 = puVar2 + 2;
        puVar8 = puVar8 + 1;
        in_d17 = CONCAT44((int)((ulonglong)in_d17 >> 0x20),*puVar8);
        uVar13 = VectorShiftLeft(uVar13,in_d17,8,1);
        uVar10 = (uint)uVar13 | uVar10;
        uVar11 = (uint)((ulonglong)uVar13 >> 0x20) | uVar11;
      } while (param_1 + puVar12[3] * 2 != puVar2);
    }
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    if (uVar11 + (0xfffffffe < uVar10) != 0 || *(int *)(iVar9 + puVar12[2] * uVar3) != uVar10 + 1) {
      *(uint *)(iVar9 + puVar12[2] * uVar3) = uVar10 + 1;
    }
  }
  return;
}
