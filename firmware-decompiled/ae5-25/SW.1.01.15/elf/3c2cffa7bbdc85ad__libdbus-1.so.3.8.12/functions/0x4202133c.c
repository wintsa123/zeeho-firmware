// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4201e6f8、FUN_4201ec48、FUN_4201f34c、FUN_4201f104，操作全局量 DAT_42048ec8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4202133c
// 地址：0x4202133c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_4202133c(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined *local_18;
  int local_14;

  iVar3 = param_1 + 4;
  iVar1 = FUN_4201e6f8(iVar3);
  if (iVar1 != 0x6c) {
    iVar2 = FUN_4201ec48(iVar3,8,&local_18,&local_14);
    if (iVar2 == 0) {
      local_18 = &DAT_42048ec8;
      local_14 = 0;
    }
    else {
      local_14 = local_14 + 1;
    }
    FUN_4201f34c(local_18,local_14,iVar1,0x6c,param_1 + 0x40,0);
    FUN_4201f104(iVar3,0x6c);
  }
  return;
}
