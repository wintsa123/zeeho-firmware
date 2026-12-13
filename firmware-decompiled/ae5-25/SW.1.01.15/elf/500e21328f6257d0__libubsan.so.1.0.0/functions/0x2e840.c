// 功能：功能未能确认；函数体调用了 FUN_0002e7a8。
// 名称：FUN_0002e840
// 地址：0x2e840
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0002e840(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  bool bVar4;

  cVar2 = **(char **)(param_1 + 0xc);
  if (cVar2 != 'O' && cVar2 != 'R') {
    return param_2;
  }
  bVar4 = cVar2 == 'R';
  if (bVar4) {
    cVar2 = '\x1f';
  }
  *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
  if (bVar4) {
    iVar3 = *(int *)(param_1 + 0x2c) + 2;
  }
  else {
    iVar3 = *(int *)(param_1 + 0x2c) + 3;
    cVar2 = ' ';
  }
  *(int *)(param_1 + 0x2c) = iVar3;
  uVar1 = FUN_0002e7a8(param_1,cVar2,param_2,0);
  return uVar1;
}
