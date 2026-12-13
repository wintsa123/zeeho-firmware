// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：FUN_0001d3c0
// 地址：0x1d3c0
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001d3c0(int param_1,int param_2,undefined4 param_3,code *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 auStack_2c [12];

  if (param_2 == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0x78) != 0) {
    FUN_00042e04(param_1,5,2);
  }
  FUN_0002b628(param_2,auStack_2c);
  iVar1 = FUN_0002b634(auStack_2c);
  do {
    if (iVar1 == 0) {
      if (*(int *)(param_1 + 0x78) != 0) {
        FUN_00042e2c(param_1,5);
      }
      return 0;
    }
    iVar3 = *(int *)(iVar1 + 0xc);
    iVar1 = FUN_0002b634(auStack_2c);
    puVar4 = *(undefined4 **)(iVar3 + 8);
    while (puVar4 != (undefined4 *)0x0) {
      uVar2 = *puVar4;
      puVar4 = (undefined4 *)puVar4[2];
      iVar3 = (*param_4)(param_1,uVar2,param_3);
      if (iVar3 == 1) {
        if (*(int *)(param_1 + 0x78) != 0) {
          FUN_00042e2c(param_1,5);
        }
        return 1;
      }
    }
  } while( true );
}
