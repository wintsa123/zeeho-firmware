// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4158ba5a、FUN_4158b22e、FUN_4158be54、FUN_4158ba8a、FUN_41587f76，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41587fb2
// 地址：0x41587fb2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41587fb2(int param_1,undefined4 param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,char param_8)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined1 *local_60;
  int local_5c;
  int local_58;
  int iStack_54;
  int iStack_50;
  int local_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int local_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  undefined4 local_2c;

  iVar6 = param_3 + 0x10;
  local_60 = QArrayData::shared_null;
  FUN_4158ba5a(iVar6);
  piVar1 = (int *)(*(int *)(param_3 + 0x10) + *(int *)(*(int *)(param_3 + 0x10) + 0xc));
  while( true ) {
    FUN_4158ba5a(iVar6);
    iVar4 = *(int *)(param_3 + 0x10);
    if (piVar1 == (int *)(iVar4 + *(int *)(iVar4 + 0xc) + *(int *)(iVar4 + 4) * 0x10)) break;
    local_5c = *piVar1;
    local_58 = piVar1[1];
    iStack_54 = piVar1[2];
    iStack_50 = piVar1[3];
    if (param_4 == 2) {
      iVar4 = local_5c;
    }
    else {
      iVar4 = local_58;
    }
    if (iVar4 < param_5) {
      piVar1 = piVar1 + 4;
    }
    else if ((param_8 == '\0') || (param_6 < iVar4)) {
      local_4c = -1;
      iStack_48 = -1;
      iStack_44 = 0;
      iStack_40 = 0;
      iVar3 = param_7;
      if (param_8 != '\0') {
        iVar3 = -param_7;
      }
      iVar4 = iVar4 + iVar3;
      if (param_4 == 2) {
        iVar3 = iVar4;
        iVar4 = local_58;
      }
      else {
        iVar3 = local_5c;
      }
      (**(code **)(**(int **)(param_1 + 0x58) + 0x30))
                (&local_4c,*(int **)(param_1 + 0x58),iVar3,iVar4,param_2);
      *piVar1 = local_4c;
      piVar1[1] = iStack_48;
      piVar1[2] = iStack_44;
      piVar1[3] = iStack_40;
      piVar1 = piVar1 + 4;
      local_2c = FUN_4158b22e(param_1 + 0x5c,&local_5c);
      local_3c = local_4c;
      iStack_38 = iStack_48;
      iStack_34 = iStack_44;
      iStack_30 = iStack_40;
      FUN_4158be54(&local_60,&local_3c);
    }
    else {
      piVar1 = (int *)FUN_4158ba8a(iVar6,piVar1);
      FUN_41587f76(param_1,&local_5c);
    }
  }
  FUN_4158beb6(&local_60);
  for (puVar5 = local_60 + *(int *)(local_60 + 0xc); FUN_4158beb6(&local_60),
      puVar5 != local_60 + *(int *)(local_60 + 4) * 0x14 + *(int *)(local_60 + 0xc);
      puVar5 = puVar5 + 0x14) {
    uVar2 = FUN_4158b29e(param_1 + 0x5c,puVar5,puVar5 + 0x10);
    *(undefined4 *)(*(int *)(puVar5 + 0x10) + 0x14) = uVar2;
  }
  FUN_4158bccc(&local_60);
  return;
}
