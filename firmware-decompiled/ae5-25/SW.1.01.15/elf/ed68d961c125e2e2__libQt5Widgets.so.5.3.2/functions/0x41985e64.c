// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41987760、FUN_41987884、FUN_41987c2c、FUN_4198699c、FUN_41986a80，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41985e64
// 地址：0x41985e64
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41985e64(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *local_50;
  undefined4 *local_4c;
  int local_48;
  undefined1 auStack_44 [4];
  int local_40;
  undefined4 local_3c;
  undefined4 local_38;
  int local_34;
  undefined4 *local_30;

  local_50 = &QListData::shared_null;
  iVar4 = param_1 + (param_2 + 0x2c) * 4;
  local_4c = &QHashData::shared_null;
  local_48 = *(int *)(param_1 + (param_2 + 0x2e) * 4);
  *(undefined4 *)(local_48 + 0xc) = 0;
  FUN_41987760(&local_38,&local_4c,&local_48);
  FUN_41987884(&local_40,iVar4,local_48);
  FUN_41987c2c(&local_38,&local_40);
  FUN_4198699c(&local_40);
  while (iVar1 = FUN_41986a80(&local_38), iVar1 != 0) {
    uVar5 = *local_30;
    for (; local_34 != 0; local_34 = local_34 + -1) {
      local_40 = local_48;
      local_3c = uVar5;
      FUN_41987b18(&local_50,&local_40);
    }
    local_30 = local_30 + 1;
  }
  FUN_4198699c(&local_38);
  FUN_41983014(param_1,param_2);
  while( true ) {
    if (local_50[3] == local_50[2]) break;
    FUN_41988706(&local_40,&local_50);
    uVar5 = FUN_41987930(iVar4,local_40,local_3c);
    iVar1 = FUN_41987808(&local_4c,&local_3c);
    if (iVar1 == 0) {
      FUN_41987760(&local_38,&local_4c,&local_3c);
      FUN_419830ac(param_1,local_40,uVar5);
      FUN_41987884(auStack_44,iVar4,local_3c);
      for (iVar1 = 0; iVar2 = FUN_419869b2(auStack_44), iVar1 < iVar2; iVar1 = iVar1 + 1) {
        uVar5 = FUN_419869bc(auStack_44,iVar1);
        iVar2 = FUN_41987808(&local_4c,uVar5);
        if (iVar2 == 0) {
          piVar3 = (int *)FUN_419869bc(auStack_44,iVar1);
          local_34 = *piVar3;
          local_38 = local_3c;
          FUN_41987b18(&local_50,&local_38);
        }
      }
      FUN_4198699c(auStack_44);
    }
  }
  FUN_4198696c(&local_4c);
  FUN_41986a1a(&local_50);
  return;
}
