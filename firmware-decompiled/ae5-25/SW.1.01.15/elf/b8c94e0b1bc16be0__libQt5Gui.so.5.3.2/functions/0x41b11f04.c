// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b0fff8、FUN_41b11bbc、FUN_41b11578、FUN_41adc2cc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b11f04
// 地址：0x41b11f04
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b11f04(int *param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_44;
  uint local_40 [5];
  undefined1 auStack_2c [8];

  iVar4 = param_2;
  while (iVar5 = *param_1, iVar4 < (param_3 + -1) / 2) {
    iVar6 = (iVar4 + 1) * 2;
    local_44 = iVar5 + (iVar4 + 1) * 8;
    iVar3 = iVar6 + -1;
    local_40[0] = iVar5 + iVar3 * 4;
    iVar1 = FUN_41b0fff8(&local_44,local_40);
    if (iVar1 != 0) {
      iVar6 = iVar3;
    }
    FUN_41b11bbc(*(undefined4 *)(iVar5 + iVar4 * 4),*(undefined4 *)(iVar5 + iVar6 * 4));
    iVar4 = iVar6;
  }
  if ((-1 < param_3 << 0x1f) && (iVar4 == (param_3 + -2) / 2)) {
    iVar6 = iVar4 * 4;
    iVar4 = iVar4 * 2 + 1;
    FUN_41b11bbc(*(undefined4 *)(iVar5 + iVar6),*(undefined4 *)(iVar5 + iVar4 * 4));
  }
  iVar6 = *param_1;
  FUN_41b11578(local_40,param_4);
  iVar5 = (iVar4 + -1) - (iVar4 + -1 >> 0x1f);
  while( true ) {
    iVar1 = iVar5 >> 1;
    uVar2 = *(undefined4 *)(iVar6 + iVar4 * 4);
    if (iVar4 <= param_2) break;
    if ((local_40[0] & 0xffff) <= (uint)**(ushort **)(iVar6 + iVar1 * 4)) break;
    FUN_41b11bbc(uVar2);
    iVar5 = (iVar1 + -1) - (iVar1 + -1 >> 0x1f);
    iVar4 = iVar1;
  }
  FUN_41b11bbc(uVar2,local_40);
  FUN_41adc2cc(auStack_2c);
  return;
}
