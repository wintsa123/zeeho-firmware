// 功能：内部函数：作为内部辅助例程执行数据处理；调用 memcmp、FUN_00020e90、FUN_00037792、FUN_000377ac、FUN_000379ac，使用字符串 "DPP: Outgoing TCP message"，并访问全局量 LAB_00038c1a，根据条件分支处理。
// 名称：FUN_00038bfc
// 地址：0x38bfc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00038bfc(int param_1,void *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;

  puVar3 = (undefined4 *)0x0;
  puVar2 = (undefined4 *)0x0;
  for (puVar4 = *(undefined4 **)(param_1 + 0x14); puVar4 != (undefined4 *)(param_1 + 0x14);
      puVar4 = (undefined4 *)*puVar4) {
    if (puVar3 != (undefined4 *)0x0) goto LAB_00038c1a;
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
LAB_00038c1a:
    iVar1 = FUN_00020e90(param_4 + 5);
    if (iVar1 != 0) {
      FUN_00037792(iVar1,param_4 + 1);
      FUN_000377ac(iVar1,10);
      FUN_000379ac(iVar1,param_3,param_4);
      FUN_000377cc(1,"DPP: Outgoing TCP message",iVar1);
      FUN_00020f40(puVar2[0x10]);
      puVar2[0x10] = iVar1;
      puVar2[0x11] = 0;
      FUN_00037a90(puVar2);
      return 0;
    }
  }
  return 0xffffffff;
}
