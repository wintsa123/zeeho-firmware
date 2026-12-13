// 功能：功能未能确认；可见循环处理逻辑。
// 名称：aio_ring_mremap
// 地址：0xc04bcac0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 aio_ring_mremap(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;

  iVar5 = *(int *)(*(int *)(param_1[8] + 0x180) + 8);
  if (iVar5 != 0) {
    piVar4 = (int *)(*(int *)(param_1[8] + 0x180) + 0xc);
    iVar2 = 0;
    do {
      iVar1 = *piVar4;
      iVar2 = iVar2 + 1;
      piVar4 = piVar4 + 1;
      if ((iVar1 != 0) && (*(int *)(iVar1 + 0xc4) == param_1[0x14])) {
        if (*(int *)(iVar1 + 0x1c) == 0) {
          uVar3 = *param_1;
          *(undefined4 *)(iVar1 + 0x50) = uVar3;
          *(undefined4 *)(iVar1 + 0x3c) = uVar3;
          return 0;
        }
        return 0xffffffea;
      }
    } while (iVar2 != iVar5);
  }
  return 0xffffffea;
}
