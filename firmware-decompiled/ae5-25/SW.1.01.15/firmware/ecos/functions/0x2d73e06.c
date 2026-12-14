// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1bf1a、FUN_ram_02e6869e、syscall、FUN_ram_02e6a048、FUN_ram_02e6a060，使用字符串 "Illegal: ISR code at 0x%08X calls a GSL funct…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d73e06
// 地址：0x2d73e06
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d73e06(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_lp;
  longlong lVar3;
  undefined4 local_24;

  iVar1 = FUN_ram_02d1bf1a();
  if (iVar1 != 0) {
    FUN_ram_02e6869e("Illegal: ISR code at 0x%08X calls a GSL function which will lock the system, please revise it.\n"
                     ,unaff_lp + -4);
    syscall(0x911);
  }
  if (param_1 == 0) {
    local_24 = 0;
  }
  else if (param_3 == 0xffffffff) {
    local_24 = FUN_ram_02e6a048(*(undefined4 *)(param_1 + 0x28),param_2);
  }
  else if (param_3 == 0) {
    local_24 = FUN_ram_02e6a060(*(undefined4 *)(param_1 + 0x28),param_2);
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 0x28);
    lVar3 = FUN_ram_02e68ac0();
    local_24 = FUN_ram_02e6a054(uVar2,param_2,lVar3 + (ulonglong)param_3);
  }
  return local_24;
}
