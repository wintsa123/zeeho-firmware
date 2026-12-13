// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000f0bec
// 地址：0xf0bec
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000f0bec(int param_1)

{
  uint uVar1;
  undefined1 *puVar2;
  int iVar3;

  iVar3 = param_1 * 0x7c;
  uVar1 = (uint)*(byte *)(iVar3 + DAT_00057954 + 0x72);
  if ((uVar1 == 0) ||
     (puVar2 = (undefined1 *)(*(code *)0x72657669)(uVar1 + 3), puVar2 == (undefined1 *)0x0)) {
    return 0;
  }
  *puVar2 = 0;
  puVar2[1] = (char)param_1;
  puVar2[2] = *(undefined1 *)(iVar3 + DAT_00057954 + 0x72);
  thunk_EXT_FUN_100b83c8
            (puVar2 + 3,iVar3 + DAT_00057954 + 0x71,*(undefined1 *)(iVar3 + DAT_00057954 + 0x72));
  FUN_000d0010(puVar2,&DAT_00058410);
  (*(code *)0x1b82)(0,0x80000000);
  return 1;
}
