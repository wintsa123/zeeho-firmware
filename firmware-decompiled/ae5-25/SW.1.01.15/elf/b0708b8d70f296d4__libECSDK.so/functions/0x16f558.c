// 功能：复制 AEvent。
// 名称：copyAEvent
// 地址：0x16f558
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 * copyAEvent(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 auStack_28 [12];

  puVar1 = (undefined4 *)createAEvent(*(undefined4 *)(param_1 + 0x20));
  uVar5 = *(undefined4 *)(param_1 + 0x14);
  uVar6 = *(undefined4 *)(param_1 + 0x18);
  uVar7 = *(undefined4 *)(param_1 + 0x1c);
  puVar1[4] = *(undefined4 *)(param_1 + 0x10);
  puVar1[5] = uVar5;
  puVar1[6] = uVar6;
  ecMap_iter(auStack_28);
  do {
    iVar2 = ecMap_next(uVar7,auStack_28);
    if (iVar2 == 0) {
      return puVar1;
    }
    while( true ) {
      puVar3 = (undefined4 *)ecMap_find(uVar7,iVar2);
      if (puVar3[2] != 0) break;
      (*(code *)*puVar1)(puVar1,iVar2,*puVar3);
      iVar2 = ecMap_next(uVar7,auStack_28);
      if (iVar2 == 0) {
        return puVar1;
      }
    }
    if (puVar3[2] == 1) {
      iVar4 = createABuffer(*(undefined4 *)(puVar3[1] + 4),iVar2);
      memcpy(*(void **)(iVar4 + 0xc),*(void **)(puVar3[1] + 0xc),*(size_t *)(iVar4 + 4));
      (*(code *)puVar1[1])(puVar1,iVar2,iVar4);
    }
  } while( true );
}
