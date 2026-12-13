// 功能：功能未能确认；可见对 aws_hash_table_init 的调用。
// 名称：aws_event_loop_init_base
// 地址：0x458ac0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_event_loop_init_base(void *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  memset(param_1,0,0x30);
  *(undefined4 *)((int)param_1 + 4) = param_2;
  *(undefined4 *)((int)param_1 + 8) = param_3;
  FUN_0045763c((int)param_1 + 0x10,0);
  FUN_0045763c((int)param_1 + 0x24,0);
  iVar1 = aws_hash_table_init((int)param_1 + 0xc,param_2,0x14,aws_hash_ptr,aws_ptr_eq,0,0x458a9d);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
