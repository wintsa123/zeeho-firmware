// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000e6f5a
// 地址：0xe6f5a
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_000e6f5a(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;

  uVar5 = *(uint *)(&DAT_000585ec + (uint)*(byte *)(param_1 + 0x1f2) * 0x50);
  iVar1 = (*(code *)0x69666f72)();
  iVar4 = (uint)*(byte *)(param_1 + 0x1f2) * 0x50;
  uVar2 = thunk_EXT_FUN_100b854e
                    (*(int *)(&DAT_000585e8 + iVar4) << 3,
                     (iVar1 - *(int *)(&DAT_000585e4 + iVar4) & 0xfffffffU) * 10 >> 5);
  if (((uVar5 < uVar2) && (1 < uVar2 - uVar5)) || ((uVar2 < uVar5 && (1 < uVar5 - uVar2)))) {
    *(uint *)(&DAT_000585ec + iVar4) = uVar2;
    FUN_00023344(0x906,1,0,&DAT_000585ec + (uint)*(byte *)(param_1 + 0x1f2) * 0x50,4);
    if (LAB_0001ad5e != '\n') {
      FUN_00116af2(param_1);
    }
  }
  uVar3 = (*(code *)0x69666f72)();
  *(undefined4 *)(&DAT_000585e4 + (uint)*(byte *)(param_1 + 0x1f2) * 0x50) = uVar3;
  *(undefined4 *)(&DAT_000585e8 + (uint)*(byte *)(param_1 + 0x1f2) * 0x50) = 0;
  return;
}
