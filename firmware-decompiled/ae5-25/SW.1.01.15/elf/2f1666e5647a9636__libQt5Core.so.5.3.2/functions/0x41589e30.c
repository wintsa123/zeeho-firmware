// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4158b222、FUN_41589cee、FUN_4158b3b6、FUN_4158c0be、FUN_4150a23c，操作全局量 LAB_41589ec4，根据条件分支处理，包含循环遍历。
// 名称：FUN_41589e30
// 地址：0x41589e30
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41589e30(int param_1,undefined4 param_2)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined1 auStack_54 [4];
  undefined1 auStack_50 [4];
  int local_4c;
  undefined1 *local_48;
  int local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  iVar2 = FUN_4158b222(param_1 + 0x5c);
  if (iVar2 != *(int *)(param_1 + 0x5c)) {
    iVar2 = *(int *)(iVar2 + 0x18);
    FUN_41589cee(auStack_54,param_1,iVar2 + 8,iVar2,param_2,2);
    FUN_41589cee(auStack_50,param_1,iVar2 + 0xc,iVar2 + 4,param_2,1);
    FUN_4158b3b6(&local_4c,iVar2 + 0x10);
    local_48 = QArrayData::shared_null;
    local_44 = 0;
    while( true ) {
      puVar1 = local_48;
      if (*(int *)(local_4c + 4) <= local_44) break;
      puVar6 = (undefined4 *)(local_4c + local_44 * 0x10 + *(int *)(local_4c + 0xc));
      local_40 = *puVar6;
      local_34 = puVar6[1];
      uStack_30 = puVar6[2];
      uStack_2c = puVar6[3];
      local_38 = local_40;
      iVar3 = FUN_4158c0be(auStack_54,&local_40);
      if (iVar3 == 0) {
        local_3c = local_34;
        iVar3 = FUN_4158c0be(auStack_50,&local_3c);
        if (iVar3 != 0) goto LAB_41589ec4;
        FUN_41589e30(param_1,&local_38);
      }
      else {
LAB_41589ec4:
        FUN_4150a23c(&local_48,&local_44);
        FUN_41587f76(param_1,&local_38);
      }
      local_44 = local_44 + 1;
    }
    piVar4 = (int *)FUN_41586f84(local_48);
    iVar3 = *(int *)(puVar1 + 0xc);
    while (piVar4 != (int *)(puVar1 + iVar3)) {
      iVar5 = *(int *)(iVar2 + 0x10);
      piVar4 = piVar4 + -1;
      FUN_4158ba8a(iVar2 + 0x10,iVar5 + *(int *)(iVar5 + 0xc) + *piVar4 * 0x10,
                   *piVar4 * 0x10 + 0x10 + *(int *)(iVar5 + 0xc) + iVar5);
    }
    FUN_4150a048(&local_48);
    FUN_4158b858(&local_4c);
    FUN_4158afe8(auStack_50);
    FUN_4158afe8(auStack_54);
  }
  return;
}
