// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00042048、SRP_Calc_A_param、FUN_0004667c，使用字符串 "ssl/statem/statem_clnt.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00046714
// 地址：0x46714
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00046714(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  if (*(int *)(param_2 + 4) != 0) {
    FUN_00042048(param_1,0x32,0x170,0x9f,"ssl/statem/statem_clnt.c",0xb23);
    return 0;
  }
  if ((*(int *)(*(int *)(*(int *)(param_1 + 0x7c) + 0x210) + 0x10) << 0x1a < 0) &&
     (iVar1 = SRP_Calc_A_param(), iVar1 < 1)) {
    FUN_00042048(param_1,0x50,0x170,0x169,"ssl/statem/statem_clnt.c",0xb2a);
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_0004667c(param_1);
    uVar2 = 0;
    if (iVar1 != 0) {
      uVar2 = 1;
    }
  }
  return uVar2;
}
