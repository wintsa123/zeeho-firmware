// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_42054b28、FUN_42055754、FUN_420559f8、FUN_42056e94，根据条件分支处理，读写参数对象字段。
// 名称：FUN_42057058
// 地址：0x42057058
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

undefined4
FUN_42057058(undefined4 param_1,int param_2,undefined4 param_3,uint param_4,undefined4 param_5,
            undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;

  if (((*(short *)(param_2 + 0x4a) < 0) ||
      (((param_4 < 0x84 && (iVar1 = FUN_42054b28(), iVar1 == 0)) ||
       (iVar1 = FUN_42055754(param_1,param_2,param_3,param_4,param_5,param_6), iVar1 == 0)))) ||
     (iVar1 = FUN_420559f8(param_1,param_2,param_3,param_4,param_5), iVar1 == 0)) {
    uVar2 = 0;
  }
  else {
    FUN_42056e94(param_1,param_2,param_5,0);
    uVar2 = 1;
  }
  return uVar2;
}
