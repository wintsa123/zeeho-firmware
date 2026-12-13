// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003345ee
// 地址：0x3345ee
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

int FUN_003345ee(undefined4 param_1)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_74 [100];

  FUN_003279f8(auStack_74,0,100);
  FUN_00327e24(auStack_74,param_1);
  puVar1 = (undefined1 *)FUN_00327a58(auStack_74,0x2e);
  if (puVar1 != (undefined1 *)0x0) {
    *puVar1 = 0;
  }
  iVar2 = FUN_00327a54(auStack_74,0x2f);
  if (iVar2 == 0) {
    puVar1 = auStack_74;
  }
  else {
    puVar1 = (undefined1 *)(iVar2 + 1);
  }
  iVar3 = -1;
  iVar2 = 10;
  while ((0 < iVar2 && (iVar3 = FUN_003282d0(puVar1,0x880), iVar3 < 0))) {
    FUN_00327af0("izeof");
    iVar2 = iVar2 + -1;
  }
  return iVar3;
}
