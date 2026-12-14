// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41bab9e6、FUN_41baba18，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41baba4a
// 地址：0x41baba4a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41baba4a(undefined4 param_1,int param_2)

{
  int iVar1;
  int extraout_r1;
  int iVar2;
  int iVar3;
  int iVar4;

  while( true ) {
    iVar3 = *(int *)(param_2 + 4);
    if (iVar3 == 0) {
      *(undefined1 *)(param_2 + 0x10) = 0;
      return;
    }
    if (*(char *)(iVar3 + 0x10) == '\0') break;
    iVar4 = *(int *)(iVar3 + 4);
    iVar1 = *(int *)(iVar4 + 8);
    if (iVar1 == iVar3) {
      iVar2 = *(int *)(iVar4 + 0xc);
    }
    else {
      iVar2 = iVar1;
    }
    if ((iVar2 == 0) || (*(char *)(iVar2 + 0x10) == '\0')) {
      if ((*(int *)(iVar3 + 0xc) == param_2) && (iVar1 == iVar3)) {
        FUN_41bab9e6(param_1);
        param_2 = extraout_r1;
      }
      else if ((*(int *)(iVar3 + 8) == param_2) && (*(int *)(iVar4 + 0xc) == iVar3)) {
        FUN_41baba18(param_1,iVar3);
        param_2 = iVar3;
      }
      iVar3 = *(int *)(param_2 + 4);
      iVar1 = *(int *)(iVar4 + 8);
      if (iVar1 == iVar3) {
        FUN_41baba18();
        *(undefined1 *)(iVar1 + 0x10) = 0;
      }
      else {
        FUN_41bab9e6(param_1,iVar4);
        *(undefined1 *)(iVar3 + 0x10) = 0;
      }
      *(undefined1 *)(iVar4 + 0x10) = 1;
      return;
    }
    *(undefined1 *)(iVar3 + 0x10) = 0;
    *(undefined1 *)(iVar2 + 0x10) = 0;
    *(undefined1 *)(iVar4 + 0x10) = 1;
    param_2 = iVar4;
  }
  return;
}
