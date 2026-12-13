// 功能：功能未能确认；可见对 coprocessor_movefromRt 的调用。
// 名称：nothrow_t_const&)
// 地址：0x144f0
// 组件：libitm.so.1.0.0
// 反编译器：Ghidra 12.2

/* transaction clone for operator delete(void*, unsigned int, std::nothrow_t const&) */

void operator_delete(void*,unsigned_int,std::nothrow_t_const__(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (param_1 == 0) {
    return;
  }
  piVar4 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar3 = *piVar4;
  puVar2 = (undefined4 *)FUN_00016fac(0x20,0);
  puVar2[3] = param_1;
  puVar2[2] = 1;
  uVar1 = DAT_00030100;
  *puVar2 = DAT_000300fc;
  puVar2[1] = uVar1;
  FUN_00013f38(iVar3 + 0xbc,puVar2);
  puVar2[5] = &UNK_00014345;
  puVar2[6] = param_2;
  puVar2[4] = 0;
  *(undefined1 *)(puVar2 + 7) = 0;
  return;
}
