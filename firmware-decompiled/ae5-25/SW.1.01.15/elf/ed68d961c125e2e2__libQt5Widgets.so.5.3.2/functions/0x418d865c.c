// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418dc2d0、FUN_418dc2da、FUN_418dc680、FUN_418dc668、FUN_418dc6c0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418d865c
// 地址：0x418d865c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418d865c(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uStack_1c;
  undefined4 uStack_18;

  iVar5 = param_1;
  uStack_1c = param_2;
  uStack_18 = param_3;
  iVar1 = FUN_418dc2d0(param_2);
  puVar2 = (undefined4 *)FUN_418dc2da(param_2);
  if (iVar1 < 2) {
    FUN_418dc680(param_1 + 0x24,*puVar2);
  }
  else {
    uVar3 = *puVar2;
    iVar1 = FUN_418dc668(param_1 + 0x24,uVar3);
    uVar4 = *(undefined4 *)(iVar1 + 4);
    FUN_418dc6c0(&uStack_1c,param_2,1,0xffffffff,iVar5);
    FUN_418d865c(uVar4,&uStack_1c);
    FUN_4189290c(&uStack_1c);
    FUN_418d805a(param_1,uVar3);
  }
  return;
}
