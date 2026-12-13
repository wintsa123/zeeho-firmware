// 功能：功能未能确认；函数体调用了 FUN_00014340、FUN_00013330。
// 名称：FUN_00015c9c
// 地址：0x15c9c
// 组件：init
// 反编译器：Ghidra 12.2

undefined4 FUN_00015c9c(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 auStack_98 [132];

  uVar3 = *(undefined4 *)(param_2 + 4);
  uVar4 = *(undefined4 *)(param_2 + 8);
  iVar1 = FUN_00014340(auStack_98,uVar4,0x80);
  if (iVar1 == 0) {
    FUN_00013330(uVar3,auStack_98);
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffea;
    FUN_00017cdc(3,"<3>init: cannot expand \'%s\' while assigning to \'%s\'\n",uVar4,uVar3);
  }
  return uVar2;
}
