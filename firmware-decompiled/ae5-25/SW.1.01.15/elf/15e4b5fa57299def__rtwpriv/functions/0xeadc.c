// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000e8c8、FUN_0000e878、thunk_FUN_00015410、FUN_00009138、FUN_0000e88c，操作全局量 DAT_0003da60、LAB_0000ea88_1，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0000eadc
// 地址：0xeadc
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

int FUN_0000eadc(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;

  FUN_0000e8c8(&DAT_0003da60,&LAB_0000ea88_1);
  iVar1 = FUN_0000e878(DAT_0003da64);
  iVar2 = iVar1;
  if (iVar1 == 0) {
    iVar2 = thunk_FUN_00015410(1,0xb0);
    if (iVar2 == 0) {
      puVar4 = (undefined4 *)FUN_00009138();
      *puVar4 = 0xc;
    }
    else {
      *(int *)(iVar2 + 0x24) = iVar2 + 0x28;
      iVar3 = FUN_0000e88c(DAT_0003da64,iVar2);
      if (iVar3 != 0) {
        thunk_FUN_00015e68(iVar2);
        puVar4 = (undefined4 *)FUN_00009138();
        *puVar4 = 0xc;
        iVar2 = iVar1;
      }
    }
  }
  return iVar2;
}
