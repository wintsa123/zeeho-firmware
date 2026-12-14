// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b97ed8、FUN_41b94fc8、FUN_41b93a22、FUN_41b97ef8，读写参数对象字段。
// 名称：FUN_41b952fc
// 地址：0x41b952fc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b952fc(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  int local_4c;
  int iStack_48;
  undefined4 local_44;
  int local_40;
  int iStack_3c;
  undefined4 local_38;
  int local_34;
  int iStack_30;
  undefined4 local_2c;
  int local_28;
  int aiStack_24 [2];

  iVar1 = FUN_41b97ed8();
  local_58 = 0;
  local_54 = 0;
  local_5c = param_2;
  FUN_41b94fc8(&local_50,param_1,&local_5c);
  FUN_41b93a22(&iStack_48);
  local_58 = 1;
  FUN_41b94fc8(&local_44,param_1,&local_5c);
  FUN_41b93a22(&iStack_3c);
  local_54 = 1;
  FUN_41b94fc8(&local_38,param_1,&local_5c);
  FUN_41b93a22(&iStack_30);
  local_58 = 0;
  FUN_41b94fc8(&local_2c,param_1,&local_5c);
  FUN_41b93a22(aiStack_24);
  iVar2 = FUN_41b97ed8(param_1,local_50);
  *(undefined4 *)(iVar2 + (iStack_48 + local_4c * 2 + 10) * 4) = local_44;
  iVar2 = FUN_41b97ed8(param_1);
  *(undefined4 *)(iVar2 + (iStack_3c + local_40 * 2 + 10) * 4) = local_50;
  iVar2 = FUN_41b97ed8(param_1,local_2c);
  *(undefined4 *)(iVar2 + (aiStack_24[0] + local_28 * 2 + 10) * 4) = local_38;
  iVar2 = FUN_41b97ed8(param_1);
  uVar5 = *(undefined4 *)(iVar1 + 0xc);
  *(undefined4 *)(iVar2 + (iStack_30 + local_34 * 2 + 10) * 4) = local_2c;
  *(undefined4 *)(iVar1 + 0x28) = param_2;
  *(undefined4 *)(iVar1 + 0x2c) = param_2;
  *(undefined4 *)(iVar1 + 0x30) = param_2;
  *(undefined4 *)(iVar1 + 0x34) = param_2;
  puVar3 = (undefined4 *)FUN_41b97ef8(param_1,uVar5);
  puVar4 = (undefined4 *)FUN_41b97ef8(param_1,*(undefined4 *)(iVar1 + 0x10));
  *puVar3 = local_2c;
  *puVar4 = local_50;
  return;
}
