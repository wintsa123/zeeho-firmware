// 功能：功能未能确认；函数体调用了 FUN_0008b8ec、FUN_0008603c。
// 名称：FUN_0007c194
// 地址：0x7c194
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0007c194(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;

  puVar5 = &DAT_000d9238;
LAB_0007c1a0:
  do {
    puVar3 = (undefined4 *)*puVar5;
    if (puVar3 == (undefined4 *)0x0) {
      return;
    }
    iVar1 = FUN_0008b8ec(param_1,puVar3[2]);
    if (iVar1 == 0) {
      puVar3[4] = 0;
      puVar3[5] = 1;
      puVar6 = puVar3 + 1;
      while (puVar4 = (undefined4 *)*puVar6, puVar4 != (undefined4 *)0x0) {
        if ((int)puVar4[2] < 1) {
          uVar2 = puVar4[1];
          *puVar6 = *puVar4;
          FUN_0008603c(uVar2);
          FUN_0008603c(puVar4);
        }
        else {
          puVar3[4] = 1;
          puVar6 = puVar4;
        }
      }
      if (puVar3[4] == 0) {
        uVar2 = puVar3[2];
        *puVar5 = *puVar3;
        FUN_0008603c(uVar2);
        FUN_0008603c(puVar3);
        goto LAB_0007c1a0;
      }
    }
    puVar5 = puVar3;
  } while( true );
}
