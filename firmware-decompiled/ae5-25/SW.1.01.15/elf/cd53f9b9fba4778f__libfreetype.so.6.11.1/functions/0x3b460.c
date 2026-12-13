// 功能：功能未能确认；函数体调用了 FUN_0003b418。
// 名称：FUN_0003b460
// 地址：0x3b460
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

short FUN_0003b460(int param_1,uint param_2)

{
  short sVar1;
  undefined1 *puVar2;
  uint uVar3;
  int iVar4;

  puVar2 = (undefined1 *)FUN_0003b418(*(undefined4 *)(param_1 + 0x10));
  sVar1 = 0;
  if (puVar2 != (undefined1 *)0x0) {
    uVar3 = (param_2 & 0xff) - (uint)CONCAT11(*puVar2,puVar2[1]);
    if (CONCAT11(puVar2[2],puVar2[3]) <= uVar3 || CONCAT11(puVar2[6],puVar2[7]) == 0) {
      return 0;
    }
    iVar4 = (uint)CONCAT11(puVar2[6],puVar2[7]) + uVar3 * 2;
    sVar1 = 0;
    if (CONCAT11(puVar2[iVar4 + 6],puVar2[iVar4 + 7]) != 0) {
      sVar1 = CONCAT11(puVar2[4],puVar2[5]) + CONCAT11(puVar2[iVar4 + 6],puVar2[iVar4 + 7]);
    }
  }
  return sVar1;
}
