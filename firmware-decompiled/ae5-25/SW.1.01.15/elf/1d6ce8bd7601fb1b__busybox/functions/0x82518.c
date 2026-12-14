// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00081b10、FUN_000823c8、FUN_00097c78、FUN_0009ec7e、FUN_0009d046，使用字符串 "%d"，并访问全局量 DAT_000d91e0，根据条件分支处理。
// 名称：FUN_00082518
// 地址：0x82518
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00082518(undefined4 param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  int local_40;
  undefined1 *local_3c;
  undefined1 auStack_38 [32];

  local_50 = 0;
  if (param_3 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)FUN_00081b10();
    *puVar1 = 0x11;
    return 0;
  }
  if (param_4 == 0) {
    puVar1 = (undefined4 *)FUN_00081b10();
    uVar3 = 0x13;
  }
  else {
    iVar2 = FUN_000823c8();
    if (iVar2 == 0) {
      return 0;
    }
    local_40 = FUN_00097c78(param_3,param_4);
    if (local_40 != 0) {
      local_44 = *param_3;
      local_4c = param_1;
      uStack_48 = param_2;
      uVar3 = FUN_0009ec7e();
      FUN_0009d046(auStack_38,0x20,"%d",uVar3);
      local_3c = auStack_38;
      (*(code *)**(undefined4 **)(iVar2 + 4))
                (iVar2,1,0x97ca9,&local_4c,0x97d93,&local_50,DAT_000d91e0,DAT_000d91e4);
      (**(code **)(*(int *)(iVar2 + 4) + 0x10))(iVar2);
      FUN_0008603c(local_40);
      return local_50;
    }
    (**(code **)(*(int *)(iVar2 + 4) + 0x10))(iVar2);
    puVar1 = (undefined4 *)FUN_00081b10();
    uVar3 = 0x16;
  }
  *puVar1 = uVar3;
  return 0;
}
