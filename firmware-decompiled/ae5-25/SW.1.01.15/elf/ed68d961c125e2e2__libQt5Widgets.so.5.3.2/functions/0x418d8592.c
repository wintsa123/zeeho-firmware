// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418dc2da、FUN_418dc2d0、FUN_418dc668、FUN_418dc6c0、FUN_4189290c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_418d8592
// 地址：0x418d8592
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_418d8592(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uStack_14;

  iVar4 = param_1;
  uStack_14 = param_2;
  puVar1 = (undefined4 *)FUN_418dc2da(param_2);
  uVar3 = *puVar1;
  iVar2 = FUN_418dc2d0(param_2);
  if (iVar2 < 2) {
    uVar3 = FUN_418dc668(param_1 + 0x24,uVar3);
  }
  else {
    iVar2 = FUN_418dc668(param_1 + 0x24,uVar3);
    uVar3 = *(undefined4 *)(iVar2 + 4);
    FUN_418dc6c0(&uStack_14,param_2,1,0xffffffff,iVar4);
    uVar3 = FUN_418d8592(uVar3,&uStack_14);
    FUN_4189290c(&uStack_14);
  }
  return uVar3;
}
