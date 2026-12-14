// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418dc2da、FUN_418dc2d0、FUN_418da466、FUN_418dc276、FUN_418dc6c0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_418da550
// 地址：0x418da550
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_418da550(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iStack_1c;
  undefined4 uStack_18;

  uVar4 = param_1;
  iStack_1c = param_2;
  uStack_18 = param_3;
  puVar1 = (undefined4 *)FUN_418dc2da(param_3);
  uVar3 = *puVar1;
  iVar2 = FUN_418dc2d0(param_3);
  if (iVar2 < 2) {
    FUN_418da466(param_1,param_2,uVar3);
  }
  else {
    iVar2 = FUN_418dc276(param_2 + 0x24,uVar3);
    uVar3 = *(undefined4 *)(iVar2 + 4);
    FUN_418dc6c0(&iStack_1c,param_3,1,0xffffffff,uVar4);
    FUN_418da550(param_1,uVar3,&iStack_1c);
    FUN_4189290c(&iStack_1c);
  }
  return param_1;
}
