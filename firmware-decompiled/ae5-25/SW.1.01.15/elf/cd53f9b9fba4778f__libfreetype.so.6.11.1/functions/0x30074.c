// 功能：功能未能确认；函数体调用了 FUN_0002efe4、FUN_0002ef8c。
// 名称：FUN_00030074
// 地址：0x30074
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_00030074(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;

  iVar3 = *(int *)(param_1 + 0x1c);
  if (*(char *)(iVar3 + 0x40) == '\0') {
    FUN_0002efe4(iVar3,*param_2,param_2[1]);
  }
  uVar4 = param_2[2];
  uVar2 = param_2[3];
  iVar1 = FUN_0002ef8c(iVar3 + 0xc,1);
  if (iVar1 == 0) {
    FUN_0002efb4(iVar3,uVar4,uVar2);
    return;
  }
  return;
}
