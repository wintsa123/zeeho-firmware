// 功能：功能未能确认；通过 *piVar2 + 0xc 处的函数指针间接调用。
// 名称：FUN_00015524
// 地址：0x15524
// 组件：as_server
// 反编译器：Ghidra 12.2

void FUN_00015524(undefined4 param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  undefined8 uVar4;

  FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/AudioService.cpp","instantiate",0x1d7,
               "Audio Service Server Version:%s\n",DAT_000584f4);
  uVar1 = FUN_0003b118();
  piVar2 = operator_new(0xb8);
  FUN_00013f44(piVar2,param_1);
  iVar3 = FUN_00014c80(piVar2);
  if (iVar3 != 0) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/AudioService.cpp","instantiate",0x1ee,
                 "initService Failed status:%d\n",0);
    return;
  }
  iVar3 = (**(code **)(*piVar2 + 0xc))(piVar2,"AudioService",0xffffffed,0xfffffff6);
  if (iVar3 == 0) {
    uVar4 = FUN_0003b118();
    FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/AudioService.cpp","instantiate",0x1e2,
                 "server boot cost time %d Ms\n",(uint)uVar4 - uVar1,
                 ((int)((ulonglong)uVar4 >> 0x20) - ((int)uVar1 >> 0x1f)) -
                 (uint)((uint)uVar4 < uVar1));
    FUN_0003b03c(piVar2);
                    /* WARNING: Could not recover jumptable at 0x000155f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar2 + 4))(piVar2);
    return;
  }
  FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/AudioService.cpp","instantiate",0x1e9,
               "Create Thread for Msg Failed status:%d\n",0);
  return;
}
