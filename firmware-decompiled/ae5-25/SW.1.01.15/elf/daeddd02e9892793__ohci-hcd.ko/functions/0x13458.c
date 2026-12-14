// 功能：实现 ohci_restart：处理相关业务逻辑；调用 FUN_00012db8、disableIRQinterrupts、FUN_00010024、FUN_00012344、enableIRQinterrupts，使用字符串 "can\'t restart, %d "，根据条件分支处理，包含循环遍历。
// 名称：ohci_restart
// 地址：0x13458
// 组件：ohci-hcd.ko
// 反编译器：Ghidra 12.2

int ohci_restart(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint *puVar4;
  int iVar5;

  FUN_00012db8();
  disableIRQinterrupts();
  piVar1 = *(int **)(param_1 + 0x1ac);
  *(undefined4 *)(param_1 + 0x1bc) = 0;
  for (; (int *)(param_1 + 0x1ac) != piVar1; piVar1 = (int *)*piVar1) {
    puVar4 = (uint *)piVar1[-2];
    iVar5 = *(int *)(piVar1[2] + 0x24);
    if ((char)puVar4[0xc] == '\x02') {
      uVar2 = *puVar4;
      *(undefined1 *)(puVar4 + 0xc) = 1;
      *puVar4 = uVar2 | 0x8000000;
      FUN_00010024(param_1,puVar4,2,uVar2 | 0x8000000,param_4);
      puVar4[6] = *(uint *)(param_1 + 0xc);
      puVar4[7] = 0;
      *(uint **)(param_1 + 0xc) = puVar4;
    }
    if (*(int *)(iVar5 + 0x10) == 0) {
      *(undefined4 *)(iVar5 + 0x10) = 0xffffff94;
    }
  }
  if ((int)((uint)*(byte *)(param_1 + 0x250) << 0x1e) < 0) {
    *(byte *)(param_1 + 0x250) = *(byte *)(param_1 + 0x250) | 4;
  }
  else {
    FUN_00012344(param_1);
  }
  enableIRQinterrupts();
  puVar3 = (undefined4 *)(param_1 + 0x1c0);
  do {
    puVar3 = puVar3 + 1;
    *puVar3 = 0;
  } while (puVar3 != (undefined4 *)(param_1 + 0x240));
  iVar5 = 0;
  do {
    *(undefined4 *)(*(int *)(param_1 + 4) + iVar5 * 4) = 0;
    iVar5 = iVar5 + 1;
  } while (iVar5 != 0x20);
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  iVar5 = FUN_00013120(param_1);
  if (iVar5 < 0) {
    dev_err(*(undefined4 *)(param_1 + -0x188),"can\'t restart, %d\n",iVar5);
    return iVar5;
  }
  return 0;
}
