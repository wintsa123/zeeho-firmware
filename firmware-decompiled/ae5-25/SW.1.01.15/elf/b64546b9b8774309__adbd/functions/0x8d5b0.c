// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002e2f2、FUN_0005f7c8、FUN_0005f884、FUN_0002e668、FUN_0008d412，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0008d5b0
// 地址：0x8d5b0
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0008d5b0(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 local_c;

  local_c = 0;
  if (*param_3 == 0) {
    FUN_0002e2f2(param_1,0);
    local_c = 1;
  }
  else {
    FUN_0005f7c8(param_4);
    iVar1 = FUN_0005f884(param_4);
    if ((iVar1 != 0) && (iVar2 = FUN_0002e668(iVar1,*param_3 + -1), iVar2 != 0)) {
      local_c = FUN_0008d412(param_1,param_2,iVar1,param_3,param_4);
    }
    FUN_0005f82e(param_4);
  }
  return local_c;
}
