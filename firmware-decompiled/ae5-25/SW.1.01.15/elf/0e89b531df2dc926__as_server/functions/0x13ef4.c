// 功能：功能未能确认；可见对 sem_wait 的调用。
// 名称：FUN_00013ef4
// 地址：0x13ef4
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_00013ef4(int param_1)

{
  int iVar1;
  undefined1 auStack_28 [28];

  FUN_000386cc(auStack_28,"src/AudioService.cpp","threadLoop",0xe5,1,0);
  iVar1 = FUN_0003af00(param_1);
  if (iVar1 == 0) {
    sem_wait((sem_t *)(param_1 + 0x8c));
  }
  FUN_000386ec(auStack_28);
  return 0;
}
