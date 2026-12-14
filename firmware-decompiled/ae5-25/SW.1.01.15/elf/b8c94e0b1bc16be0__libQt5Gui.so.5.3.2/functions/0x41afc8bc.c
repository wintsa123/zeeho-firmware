// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41afd4d6、FUN_41afcfec、QHashData::firstNode、FUN_41afd282、FUN_41afc6da，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41afc8bc
// 地址：0x41afc8bc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41afc8bc(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int local_1c;

  uVar3 = *(undefined4 *)(param_1 + 0x14);
  if (param_2 == 0) {
    iVar2 = *(int *)(param_1 + 0x18) + -1;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x18) * 3;
    if (iVar2 < 0) {
      iVar2 = iVar2 + 3;
    }
    iVar2 = iVar2 >> 2;
  }
  *(int *)(param_1 + 0x14) = iVar2;
  local_1c = param_2;
  FUN_41afd4d6(param_1 + 8);
  *(undefined4 *)(param_1 + 0x14) = uVar3;
  FUN_41afd4d6(param_1 + 8,uVar3);
  iVar2 = param_1 + 0x30;
  uVar3 = 0;
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x18);
  FUN_41afcfec(iVar2);
  local_1c = QHashData::firstNode(*(QHashData **)(param_1 + 0x30));
  while( true ) {
    FUN_41afcfec(iVar2);
    if (local_1c == *(int *)(param_1 + 0x30)) break;
    piVar1 = (int *)FUN_41afd282(param_1 + 0x10,local_1c + 0xc,0);
    if (*piVar1 == *(int *)(param_1 + 0x10)) {
      uVar3 = 1;
      FUN_41afc6da(param_1,local_1c + 0xc);
      local_1c = FUN_41afd03c(iVar2,local_1c);
    }
    else {
      FUN_41afcf6a(&local_1c);
    }
  }
  return uVar3;
}
