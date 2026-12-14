// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418dc5c4、operator_new、FUN_418dc668、FUN_418dc276、FUN_418dc59e，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418d7ed8
// 地址：0x418d7ed8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418d7ed8(undefined4 *param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  puVar5 = param_1 + 9;
  if (param_1[3] == param_3) {
    local_30 = 0xffffffff;
    uStack_2c = 0;
    local_3c = 0;
    local_38 = 0;
    local_34 = 0;
    local_40 = param_4;
    FUN_418dc5c4(puVar5,param_2 + 1,&local_40);
  }
  else {
    puVar1 = operator_new(0x34);
    uVar6 = param_1[8];
    uVar7 = param_1[0xc];
    uVar2 = param_1[2];
    *puVar1 = *param_1;
    puVar1[3] = param_3;
    puVar1[8] = uVar6;
    puVar1[1] = &QArrayData::shared_null;
    puVar1[2] = uVar2;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0xffffffff;
    puVar1[7] = 0xffffffff;
    puVar1[0xb] = 0;
    puVar1[0xc] = uVar7;
    *(undefined1 *)(puVar1 + 10) = 0;
    puVar1[9] = &QListData::shared_null;
    iVar3 = FUN_418dc668(puVar5,param_2);
    *(undefined4 **)(iVar3 + 4) = puVar1;
    puVar4 = (undefined4 *)FUN_418dc276(puVar5,param_2);
    local_40 = *puVar4;
    local_38 = 0;
    local_34 = 0;
    local_30 = 0xffffffff;
    uStack_2c = 0;
    local_3c = 0;
    FUN_418dc59e(puVar1 + 9,&local_40);
    FUN_418d7094(&local_40);
    puVar5 = (undefined4 *)FUN_418dc668(puVar5,param_2);
    *puVar5 = 0;
    local_3c = 0;
    local_38 = 0;
    local_34 = 0;
    local_30 = 0xffffffff;
    uStack_2c = 0;
    local_40 = param_4;
    FUN_418dc59e(puVar1 + 9,&local_40);
  }
  FUN_418d7094(&local_40);
  return;
}
