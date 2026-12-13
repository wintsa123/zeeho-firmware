// 功能：功能未能确认；可见调用方 inflateSync。
// 名称：FUN_000148dc
// 地址：0x148dc
// 组件：libz.so.1.2.8
// 反编译器：Ghidra 12.2

void FUN_000148dc(uint *param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  char cVar3;

  uVar2 = *param_1;
  iVar1 = 0;
  while ((iVar1 != param_3 && (uVar2 < 4))) {
    if (uVar2 < 2) {
      cVar3 = '\0';
    }
    else {
      cVar3 = -1;
    }
    if (*(char *)(param_2 + iVar1) == cVar3) {
      uVar2 = uVar2 + 1;
    }
    else if (*(char *)(param_2 + iVar1) == '\0') {
      uVar2 = 4 - uVar2;
    }
    else {
      uVar2 = 0;
    }
    iVar1 = iVar1 + 1;
  }
  *param_1 = uVar2;
  return;
}
