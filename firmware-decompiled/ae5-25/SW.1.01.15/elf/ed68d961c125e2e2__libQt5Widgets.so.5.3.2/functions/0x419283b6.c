// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QRect::intersects、QListData::append、FUN_41929fb8、FUN_41923cac，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_419283b6
// 地址：0x419283b6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_419283b6(undefined4 *param_1,int param_2,int *param_3,QRect *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  int local_60;
  int iStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  piVar5 = *(int **)(param_2 + 4);
  iVar3 = 0;
  iVar2 = *(int *)(*(int *)(param_2 + 0x150) + 0x14);
  local_68 = 0;
  uStack_64 = 0;
  local_60 = *(int *)(iVar2 + 0x18) - *(int *)(iVar2 + 0x10);
  iStack_5c = *(int *)(iVar2 + 0x1c) - *(int *)(iVar2 + 0x14);
  *param_1 = &QListData::shared_null;
  while( true ) {
    iVar2 = *param_3;
    if (*(int *)(iVar2 + 0xc) - *(int *)(iVar2 + 8) <= iVar3) break;
    puVar4 = *(undefined4 **)(iVar2 + (*(int *)(iVar2 + 8) + iVar3) * 4 + 0x10);
    (**(code **)(*piVar5 + 0xe4))((QRect *)&local_58,piVar5,puVar4);
    iVar2 = QRect::intersects((QRect *)&local_58);
    if (iVar2 != 0) {
      local_48 = local_58;
      uStack_44 = uStack_54;
      uStack_40 = uStack_50;
      uStack_3c = uStack_4c;
      uStack_38 = *puVar4;
      uStack_34 = puVar4[1];
      uStack_30 = puVar4[2];
      uStack_2c = puVar4[3];
      if (*(uint *)*param_1 < 2) {
        uVar1 = QListData::append();
      }
      else {
        uVar1 = FUN_41929fb8(param_1,0x7fffffff,1);
      }
      FUN_41923cac(uVar1,&local_48);
      QRect::operator|((QRect *)&local_78,param_4);
      *(undefined4 *)param_4 = local_78;
      *(undefined4 *)(param_4 + 4) = uStack_74;
      *(undefined4 *)(param_4 + 8) = uStack_70;
      *(undefined4 *)(param_4 + 0xc) = uStack_6c;
    }
    iVar3 = iVar3 + 1;
  }
  QRect::operator&((QRect *)&local_78,param_4);
  *(undefined4 *)param_4 = local_78;
  *(undefined4 *)(param_4 + 4) = uStack_74;
  *(undefined4 *)(param_4 + 8) = uStack_70;
  *(undefined4 *)(param_4 + 0xc) = uStack_6c;
  return param_1;
}
