// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005f7c8、FUN_0005f884、FUN_0002dc4c、FUN_0002da22、FUN_000612c0，根据条件分支处理，返回处理结果。
// 名称：FUN_0003ccdc
// 地址：0x3ccdc
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0003ccdc(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 local_c;

  local_c = 0;
  if (((param_1 == 0) || (param_2 == 0)) || (param_3 == 0)) {
    local_c = 0;
  }
  else {
    FUN_0005f7c8(param_4);
    uVar1 = FUN_0005f884(param_4);
    uVar2 = FUN_0005f884(param_4);
    iVar3 = FUN_0005f884(param_4);
    if (iVar3 != 0) {
      uVar4 = FUN_0002dc4c();
      iVar5 = FUN_0002da22(uVar2,param_2,uVar4);
      if (iVar5 != 0) {
        uVar4 = FUN_0002dc4c();
        iVar5 = FUN_0002da22(iVar3,param_3,uVar4);
        if ((iVar5 != 0) && (iVar3 = FUN_000612c0(uVar1,uVar2,iVar3,param_4), iVar3 != 0)) {
          local_c = FUN_00061fd4(0,param_1,uVar1,param_4);
        }
      }
    }
    FUN_0005f82e(param_4);
  }
  return local_c;
}
