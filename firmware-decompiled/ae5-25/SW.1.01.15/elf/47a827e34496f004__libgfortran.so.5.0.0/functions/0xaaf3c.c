// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000ab274、FUN_000a9eb0、FUN_000ab200，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000aaf3c
// 地址：0xaaf3c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4
FUN_000aaf3c(undefined4 param_1,char *param_2,uint param_3,undefined4 param_4,undefined4 param_5,
            undefined4 *param_6,undefined4 *param_7)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_000ab274(param_1,0x13b4,param_4,param_5);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    *param_6 = 0;
    *param_7 = 0;
    if ((((param_3 < 0xc) || (*param_2 != 'Z')) || (param_2[1] != 'L')) ||
       ((param_2[2] != 'I' || (param_2[3] != 'B')))) {
      uVar2 = 1;
    }
    else {
      uVar2 = FUN_000a9eb0(param_1,param_2,param_3,iVar1,param_4,param_5,param_6,param_7);
    }
    FUN_000ab200(param_1,iVar1,0x13b4,param_4,param_5);
  }
  return uVar2;
}
