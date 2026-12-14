// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000f048、FUN_0000a640、FUN_0000fc50、FUN_00008f78、FUN_0000d35c，操作全局量 LAB_00008162，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000080f8
// 地址：0x80f8
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined4 FUN_000080f8(int *param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar2 = *param_2;
  iVar3 = *param_1;
  iVar1 = FUN_0000f048();
  iVar2 = iVar2 * 2;
  if (iVar2 < iVar1) {
    iVar2 = FUN_0000f048();
  }
  if (*param_2 == 8) {
    iVar1 = FUN_0000a640(0,iVar2,3,0x22,0xffffffff,0,param_3);
    *param_1 = iVar1;
    if (iVar1 != -1) {
      FUN_0000fc50(iVar1,iVar3,*param_2);
LAB_00008162:
      FUN_00008f78(*param_1 + *param_2,0,iVar2 - *param_2);
      *param_2 = iVar2;
      return 0;
    }
  }
  else {
    iVar1 = FUN_0000a640(0,iVar2,3,0x22,0xffffffff,0,param_3);
    if (iVar1 != -1) {
      FUN_0000fc50(iVar1,*param_1,*param_2);
      FUN_0000d35c(*param_1,*param_2);
      *param_1 = iVar1;
      goto LAB_00008162;
    }
  }
  return 0xffffffff;
}
