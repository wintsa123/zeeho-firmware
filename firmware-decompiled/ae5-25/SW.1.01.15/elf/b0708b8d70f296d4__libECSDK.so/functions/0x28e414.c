// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xff 处的操作。
// 名称：FUN_0028e414
// 地址：0x28e414
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_0028e414(int param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;

  if (param_3 == 0) {
    return;
  }
  puVar4 = (undefined1 *)(param_2 + -1);
  iVar2 = *(int *)(param_1 + 0x100);
  do {
    puVar4 = puVar4 + 1;
    uVar1 = *puVar4;
    if (iVar2 == 0xff) {
      *(undefined1 *)(param_1 + 0xff) = 0;
      (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
      iVar3 = 1;
      iVar2 = 0;
      *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
    }
    else {
      iVar3 = iVar2 + 1;
    }
    *(int *)(param_1 + 0x100) = iVar3;
    *(undefined1 *)(param_1 + iVar2) = uVar1;
    *(undefined1 *)(param_1 + 0x104) = uVar1;
    iVar2 = iVar3;
  } while (puVar4 != (undefined1 *)(param_2 + param_3 + -1));
  return;
}
