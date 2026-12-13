// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000e79ae
// 地址：0xe79ae
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000e79ae(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 local_1c;

  local_1c = 0;
  if ((LAB_0001ad46_1 != '\x01') && (DAT_00057a4f != '\x01')) {
    FUN_000ef976();
  }
  if (param_1 == 0) {
    puVar2 = (undefined4 *)&LAB_0001ad30;
    puVar4 = (undefined4 *)0x1b530;
  }
  else {
    puVar2 = &DAT_00057a38;
    puVar4 = &DAT_00057a70;
  }
  if (*(char *)((int)puVar2 + 0x17) == '\0') {
    iVar1 = (*(code *)0x47767244)(1);
    iVar3 = puVar2[7];
    if ((iVar3 == 0) &&
       ((iVar3 = (*(code *)0x69617641)(1), iVar3 == 0 ||
        (((&DAT_00057a25)[param_1] != '\x01' && (iVar3 = param_1 * iVar1 + iVar3, iVar3 == 0)))))) {
      local_1c = 7;
    }
    else {
      (*(code *)0x1a3d)(puVar2 + 7,iVar3,iVar1);
      (*(code *)0x1a3d)(puVar4 + 6,iVar3,iVar1);
    }
    *(undefined2 *)(puVar4 + 0xd) = 0;
    *(undefined1 *)(puVar4 + 5) = 0;
    *(undefined2 *)((int)puVar4 + 0x36) = 0;
    puVar4[0x11] = 0;
    puVar2[6] = 0;
    puVar2[1] = 0;
    *puVar2 = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
  }
  return local_1c;
}
