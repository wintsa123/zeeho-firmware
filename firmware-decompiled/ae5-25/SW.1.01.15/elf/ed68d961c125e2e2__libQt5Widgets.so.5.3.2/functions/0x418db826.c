// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 operator_new、FUN_418d4fd6、FUN_418dc26c、FUN_418dc3f4、FUN_418dc59e，操作全局量 LAB_418db9de，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418db826
// 地址：0x418db826
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418db826(int param_1,int param_2,undefined4 param_3,int param_4)

{
  void *pvVar1;
  int iVar2;
  undefined4 uVar3;
  void *pvVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  void *local_74;
  void *local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 uStack_60;
  void *local_5c;
  undefined4 *local_58;
  int local_54;
  int local_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 *local_38;
  undefined1 local_34;
  undefined4 local_30;
  undefined4 local_2c;

  pvVar1 = operator_new(0xc);
  FUN_418d4fd6(pvVar1,param_3);
  iVar5 = param_2 * 0x34;
  iVar7 = iVar5 + 0x5c;
  iVar6 = iVar5 + 0x38 + param_1;
  iVar8 = param_1 + iVar5;
  if (*(int *)(iVar8 + 0x44) != param_4) {
    iVar2 = FUN_418dc26c(param_1 + iVar7);
    if (1 < iVar2) {
      local_3c = *(undefined4 *)(param_1 + 0x24);
      local_5c = (void *)(param_1 + 0x108);
      local_58 = &QArrayData::shared_null;
      local_44 = 0xffffffff;
      uStack_40 = 0xffffffff;
      local_4c = 0;
      uStack_48 = 0;
      local_2c = *(undefined4 *)(iVar8 + 0x68);
      local_38 = &QListData::shared_null;
      local_34 = 0;
      local_30 = 0;
      local_54 = param_2;
      local_50 = param_4;
      pvVar4 = operator_new(0x34);
      FUN_418dc3f4(pvVar4,iVar6);
      local_74 = (void *)0x0;
      local_6c = 0;
      local_64 = 0xffffffff;
      uStack_60 = 0;
      local_68 = 0;
      local_70 = pvVar4;
      FUN_418dc59e(&local_38,&local_74);
      FUN_418d7094(&local_74);
      local_6c = 0;
      local_68 = 0;
      local_70 = (void *)0x0;
      local_64 = 0xffffffff;
      uStack_60 = 0;
      local_74 = pvVar1;
      FUN_418dc59e(&local_38,&local_74);
      FUN_418d7094(&local_74);
      *(void **)(iVar8 + 0x38) = local_5c;
      if (local_58 != *(undefined4 **)(iVar8 + 0x3c)) {
        FUN_41876e6c(&local_74,&local_58);
        pvVar1 = *(void **)(param_1 + iVar5 + 0x3c);
        *(void **)(param_1 + iVar5 + 0x3c) = local_74;
        local_74 = pvVar1;
        FUN_41876bf8(&local_74);
      }
      iVar5 = param_2 * 0x34 + param_1;
      *(int *)(iVar5 + 0x40) = local_54;
      *(int *)(iVar5 + 0x44) = local_50;
      *(undefined4 *)(iVar5 + 0x48) = local_4c;
      *(undefined4 *)(iVar5 + 0x4c) = uStack_48;
      *(undefined4 *)(iVar5 + 0x50) = local_44;
      *(undefined4 *)(iVar5 + 0x54) = uStack_40;
      *(undefined4 *)(iVar5 + 0x58) = local_3c;
      if (*(undefined4 **)(iVar5 + 0x5c) != local_38) {
        FUN_418dc440(&local_74,&local_38);
        pvVar1 = *(void **)(param_1 + iVar7);
        *(void **)(param_1 + iVar7) = local_74;
        local_74 = pvVar1;
        FUN_418dc242(&local_74);
      }
      iVar5 = param_2 * 0x34 + param_1;
      *(undefined1 *)(iVar5 + 0x60) = local_34;
      *(undefined4 *)(iVar5 + 100) = local_30;
      *(undefined4 *)(iVar5 + 0x68) = local_2c;
      FUN_418dc258(&local_5c);
      goto LAB_418db9de;
    }
  }
  iVar5 = param_2 * 0x34 + param_1;
  local_4c = 0xffffffff;
  uStack_48 = 0;
  local_58 = (undefined4 *)0x0;
  local_54 = 0;
  local_50 = 0;
  *(int *)(iVar5 + 0x44) = param_4;
  local_5c = pvVar1;
  FUN_418dc59e(param_1 + iVar7,&local_5c);
  if ((*(char *)(iVar5 + 0x60) != '\0') && (iVar5 = FUN_418d7166(&local_5c), iVar5 == 0)) {
    FUN_418d8808(iVar6);
    uVar3 = FUN_418d6d8c(local_5c);
    FUN_418d87b8(iVar6,uVar3);
  }
  FUN_418d7094(&local_5c);
LAB_418db9de:
  QObject::objectName();
  FUN_418d7aac(&local_74,param_1,&local_5c);
  FUN_4186e0ca(&local_5c);
  iVar5 = FUN_418dc2e8(&local_74);
  if (iVar5 == 0) {
    FUN_418d86b6(param_1,&local_74);
  }
  FUN_4189290c(&local_74);
  return;
}
