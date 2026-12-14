// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1bf1a、FUN_ram_02d1bf28、FUN_ram_02e6869e、syscall、FUN_ram_02e6a0cc，使用字符串 "Illegal: ISR/DSR code at 0x%08X calls a GSL f…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d73eea
// 地址：0x2d73eea
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4
FUN_ram_02d73eea(int param_1,int param_2,undefined4 param_3,int param_4,uint param_5,int param_6,
                int *param_7)

{
  ulonglong uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int unaff_lp;
  longlong lVar5;

  uVar1 = (ulonglong)param_5;
  iVar2 = FUN_ram_02d1bf1a();
  if ((iVar2 != 0) || (iVar2 = FUN_ram_02d1bf28(), iVar2 != 0)) {
    FUN_ram_02e6869e("Illegal: ISR/DSR code at 0x%08X calls a GSL function which will lock the system, please revise it.\n"
                     ,unaff_lp + -4);
    syscall(0x911);
  }
  if ((param_2 == 0) || (iVar2 = FUN_ram_02e6a0cc(0x68), iVar2 == 0)) {
    return 1;
  }
  if (param_1 != 0) {
    FUN_ram_02d10b6c(iVar2 + 4,0,0x21);
    FUN_ram_02e6c14e(iVar2 + 4,param_1,0x20);
  }
  *(undefined4 *)(iVar2 + 0x2c) = param_3;
  *(int *)(iVar2 + 0x28) = param_2;
  if (param_6 == 1) {
    *(undefined4 *)(iVar2 + 0x30) = 1;
  }
  else {
    *(undefined4 *)(iVar2 + 0x30) = 0;
  }
  uVar3 = FUN_ram_02e68ab4();
  FUN_ram_02e68ad0(uVar3,FUN_ram_02d73ed8,iVar2,iVar2 + 0x34,iVar2 + 0x38);
  *param_7 = iVar2;
  if (param_4 == 1) {
    uVar3 = *(undefined4 *)(iVar2 + 0x34);
    if (param_6 == 0) {
      lVar5 = FUN_ram_02e68ac0();
      uVar4 = (undefined4)((ulonglong)lVar5 >> 0x20);
      param_5 = 0;
      lVar5 = lVar5 + uVar1;
    }
    else {
      lVar5 = FUN_ram_02e68ac0();
      uVar4 = (undefined4)((ulonglong)lVar5 >> 0x20);
      lVar5 = lVar5 + (ulonglong)param_5;
    }
    FUN_ram_02e68b0a(uVar3,uVar4,lVar5,param_5,0);
  }
  return 0;
}
