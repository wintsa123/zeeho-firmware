// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：FUN_000790a0
// 地址：0x790a0
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

uint FUN_000790a0(uint param_1,int param_2)

{
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  bool bVar4;

  if (param_2 == 0) {
    iVar1 = 0xb;
    puVar3 = (uint *)&DAT_000beff4;
  }
  else {
    iVar1 = 9;
    puVar3 = (uint *)&UNK_000bf054;
  }
  puVar2 = puVar3 + iVar1 * 2;
  do {
    if (*puVar2 <= param_1) {
      return puVar2[1];
    }
    bVar4 = puVar2 != puVar3;
    puVar2 = puVar2 + -2;
  } while (bVar4);
  return param_1;
}
