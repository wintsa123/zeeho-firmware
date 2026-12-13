// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_000d60fe
// 地址：0xd60fe
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000d60fe(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  void *__ptr;
  int iVar5;

  if (*(int *)(param_1 + 0x130) != 0) {
    uVar3 = 0;
    for (uVar4 = 0; uVar2 = param_2[1], uVar4 < uVar2; uVar4 = uVar4 + 1) {
      iVar5 = *param_2;
      __ptr = *(void **)(iVar5 + uVar4 * 4);
      iVar1 = FUN_000d60c8(param_1,(int)__ptr + 4);
      if (iVar1 == 0) {
        free(__ptr);
        *(undefined4 *)(*param_2 + uVar4 * 4) = 0;
      }
      else {
        *(void **)(iVar5 + uVar3 * 4) = __ptr;
        uVar3 = uVar3 + 1;
      }
    }
    if (uVar3 != uVar2) {
      FUN_000204c8(2,"Filtered out %d scan results",uVar2 - uVar3);
      param_2[1] = uVar3;
    }
  }
  return;
}
