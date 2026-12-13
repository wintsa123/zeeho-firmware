// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_00047770
// 地址：0x47770
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00047770(int param_1)

{
  int iVar1;
  float *pfVar2;
  uint uVar3;
  float *pfVar4;
  uint uVar5;
  float fVar6;

  uVar3 = *(uint *)(param_1 + 0x438);
  uVar5 = *(uint *)(param_1 + 0x444);
  if (uVar5 < uVar3) {
    return;
  }
  iVar1 = (uVar3 + 0x112) * 4;
  pfVar2 = (float *)(param_1 + iVar1);
  pfVar4 = (float *)(param_1 + iVar1 + 0x204);
  do {
    uVar3 = uVar3 + 1;
    fVar6 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    *pfVar4 = *pfVar4 * 0.8 + fVar6 * 0.2;
    pfVar4 = pfVar4 + 1;
  } while (uVar3 <= uVar5);
  return;
}
