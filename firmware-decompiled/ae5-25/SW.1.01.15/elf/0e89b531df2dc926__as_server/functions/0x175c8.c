// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：FUN_000175c8
// 地址：0x175c8
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined1 FUN_000175c8(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  int *piVar4;
  undefined1 local_31;
  undefined1 *local_30;
  undefined4 uStack_2c;
  undefined1 local_28 [16];

  if (param_2 == 0) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvAuxiliaryAudioBuddy.cpp",
                 "getVolumeByName",0x16f,"auxil track name is null\n");
    return 0;
  }
  local_31 = 100;
  iVar1 = FUN_0003895c(param_1 + 0x2a,param_2,&local_31);
  if ((iVar1 != 0) && (param_1[0x4e] != 0)) {
    uStack_2c = 0;
    local_28[0] = 0;
    local_30 = local_28;
    (**(code **)(*param_1 + 0x68))(param_1,param_2,&local_30);
    piVar4 = (int *)param_1[0x4e];
    pcVar3 = *(code **)(*piVar4 + 8);
    uVar2 = FUN_0001751c(param_1);
    (*pcVar3)(piVar4,uVar2,param_2,local_30,&local_31);
    if (local_30 != local_28) {
      operator_delete(local_30);
    }
  }
  return local_31;
}
