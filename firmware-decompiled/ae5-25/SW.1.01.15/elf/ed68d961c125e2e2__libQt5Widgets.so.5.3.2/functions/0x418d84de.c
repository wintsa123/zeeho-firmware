// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418dc2da、FUN_418dc26c、FUN_418dc2d0、FUN_418dc668、FUN_418dc6c0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_418d84de
// 地址：0x418d84de
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_418d84de(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uStack_1c;
  undefined4 uStack_18;

  uStack_1c = param_2;
  uStack_18 = param_3;
  puVar1 = (uint *)FUN_418dc2da(param_2);
  iVar5 = param_1 + 0x24;
  uVar4 = *puVar1;
  if ((int)uVar4 < (int)~uVar4) {
    uVar4 = ~uVar4;
  }
  iVar2 = FUN_418dc26c(iVar5);
  if (((int)uVar4 < iVar2) && (iVar2 = FUN_418dc2d0(param_2), iVar2 != 1)) {
    iVar2 = FUN_418dc668(iVar5,uVar4);
    if (*(int *)(iVar2 + 4) != 0) {
      iVar5 = FUN_418dc668(iVar5,uVar4);
      uVar3 = *(undefined4 *)(iVar5 + 4);
      FUN_418dc6c0(&uStack_1c,param_2,1,0xffffffff);
      param_1 = FUN_418d84de(uVar3,&uStack_1c);
      FUN_4189290c(&uStack_1c);
    }
  }
  return param_1;
}
