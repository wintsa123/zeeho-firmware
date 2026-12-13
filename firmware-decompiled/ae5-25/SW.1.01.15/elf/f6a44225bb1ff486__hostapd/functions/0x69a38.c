// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// 名称：FUN_00069a38
// 地址：0x69a38
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_00069a38(int param_1,void *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;

  puVar3 = (undefined4 *)0x0;
  puVar2 = (undefined4 *)0x0;
  for (puVar4 = *(undefined4 **)(param_1 + 0x14); puVar4 != (undefined4 *)(param_1 + 0x14);
      puVar4 = (undefined4 *)*puVar4) {
    if (puVar3 != (undefined4 *)0x0) goto LAB_00069a56;
    for (puVar2 = (undefined4 *)puVar4[0x14]; puVar2 != puVar4 + 0x14;
        puVar2 = (undefined4 *)*puVar2) {
      iVar1 = memcmp(param_2,puVar2 + 10,6);
      if (iVar1 == 0) {
        puVar3 = puVar2;
        break;
      }
    }
  }
  if (puVar3 != (undefined4 *)0x0) {
LAB_00069a56:
    iVar1 = FUN_00033cfc(param_4 + 5);
    if (iVar1 != 0) {
      FUN_0006854e(iVar1,param_4 + 1);
      FUN_00068568(iVar1,10);
      FUN_00068768(iVar1,param_3,param_4);
      FUN_00068588(1,"DPP: Outgoing TCP message",iVar1);
      FUN_00033dac(puVar2[0x10]);
      puVar2[0x10] = iVar1;
      puVar2[0x11] = 0;
      FUN_000688d4(puVar2);
      return 0;
    }
  }
  return 0xffffffff;
}
