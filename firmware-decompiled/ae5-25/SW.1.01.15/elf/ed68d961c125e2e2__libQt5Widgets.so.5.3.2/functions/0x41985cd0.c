// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_419875e4、FUN_419867b4、FUN_41987884、FUN_41987c2c、FUN_4198699c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41985cd0
// 地址：0x41985cd0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41985cd0(int param_1,int param_2)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *local_60;
  undefined4 *local_5c;
  undefined4 local_58;
  int local_54;
  int local_50;
  undefined4 local_4c;
  undefined1 auStack_48 [4];
  undefined1 auStack_44 [4];
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 *local_38;
  undefined4 *local_34;
  undefined4 *local_30;

  iVar4 = param_1 + (param_2 + 0x38) * 4;
  iVar3 = (param_2 + 0x38) * 4 + -0x30 + param_1;
  local_60 = &QListData::shared_null;
  local_58 = *(undefined4 *)(param_1 + (param_2 + 0x2e) * 4);
  local_5c = &QHashData::shared_null;
  local_38 = &QHashData::shared_null;
  local_34 = &QHashData::shared_null;
  FUN_419875e4(iVar4,&local_58,&local_38);
  FUN_419867b4(&local_38);
  FUN_41987884(&local_40,iVar3,local_58);
  FUN_41987c2c(&local_38,&local_40);
  FUN_4198699c(&local_40);
  while (iVar1 = FUN_41986a80(&local_38), iVar1 != 0) {
    uVar5 = *local_30;
    for (; local_34 != (undefined4 *)0x0; local_34 = (undefined4 *)((int)local_34 + -1)) {
      local_40 = local_58;
      uStack_3c = uVar5;
      FUN_41987b18(&local_60,&local_40);
    }
    local_30 = local_30 + 1;
  }
  FUN_4198699c(&local_38);
  while (local_60[3] != local_60[2]) {
    FUN_41988706(&local_50,&local_60);
    local_54 = FUN_41987930(iVar3,local_50,local_4c);
    iVar1 = FUN_41987ea4(&local_5c,&local_54);
    if (iVar1 == 0) {
      FUN_41987e00(&local_38,&local_5c,&local_54);
      FUN_41987588(auStack_48,iVar4,&local_50);
      if (*(int *)(local_54 + 0xc) == local_50) {
        puVar2 = auStack_48;
      }
      else {
        puVar2 = auStack_44;
      }
      FUN_41987e00(&local_38,puVar2,&local_54);
      FUN_419875e4(iVar4,&local_4c,auStack_48);
      FUN_41987884(&local_40,iVar3,local_4c);
      FUN_41987c2c(&local_38,&local_40);
      FUN_4198699c(&local_40);
      while (iVar1 = FUN_41986a80(&local_38), iVar1 != 0) {
        uVar5 = *local_30;
        for (; local_34 != (undefined4 *)0x0; local_34 = (undefined4 *)((int)local_34 + -1)) {
          local_40 = local_4c;
          uStack_3c = uVar5;
          FUN_41987b18(&local_60,&local_40);
        }
        local_30 = local_30 + 1;
      }
      FUN_4198699c(&local_38);
      FUN_419867b4(auStack_48);
    }
  }
  FUN_41984528(param_1,&local_5c,param_2);
  FUN_41986784(&local_5c);
  FUN_41986a1a(&local_60);
  return;
}
