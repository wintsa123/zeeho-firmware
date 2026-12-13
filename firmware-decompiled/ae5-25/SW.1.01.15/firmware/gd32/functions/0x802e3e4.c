// 功能：功能未能确认；检查模块和通道就绪状态，对照系统节拍及通道记录，按条件触发配置回调。间接目标 puVar2 + 0x34 待核。
// 名称：FUN_0802e3e4
// 地址：0x802e3e4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0802e3e4(undefined4 param_1)

{
  int iVar1;
  undefined1 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 local_1c;
  undefined2 local_18;
  char local_11;

  iVar1 = FUN_0802edf0();
  if (iVar1 == 1) {
    puVar2 = (undefined1 *)FUN_0802edfc(param_1,1,&local_11);
    if (local_11 == '\x01') {
      iVar1 = FUN_0802ee4c(param_1,1);
      uVar3 = FUN_0803e584();
      if ((*(uint *)(iVar1 + 8) <= uVar3) &&
         ((*(code **)(puVar2 + 0x34) == (code *)0x0 ||
          (iVar4 = (**(code **)(puVar2 + 0x34))(param_1,*(undefined4 *)(iVar1 + 0x14)), iVar4 != 0))
         )) {
        local_1c = *(undefined4 *)(iVar1 + 0x14);
        local_18 = 8;
        FUN_0802f11c(*puVar2,&local_1c);
        iVar5 = *(int *)(puVar2 + 4);
        iVar4 = FUN_0803e584();
        *(uint *)(iVar1 + 8) = (iVar5 * 1000 + 999U) / 1000 + iVar4;
      }
    }
  }
  return;
}
