// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418c45ae，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418c4d74
// 地址：0x418c4d74
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418c4d74(int param_1)

{
  int iVar1;
  code *pcVar2;
  undefined4 *puVar3;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  int local_48;
  int local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  iVar1 = *(int *)(param_1 + 0x100);
  local_40 = *(undefined4 *)(iVar1 + 0x10);
  uStack_3c = *(undefined4 *)(iVar1 + 0x14);
  FUN_418c45ae(iVar1,&local_40,&local_48,&local_44);
  local_38 = 0xffffffff;
  uStack_34 = 0xffffffff;
  uStack_30 = 0;
  uStack_2c = 0;
  (**(code **)(**(int **)(param_1 + 0x10c) + 0x3c))();
  if ((local_48 != -1) && (local_44 != -1)) {
    local_28 = 0xffffffff;
    uStack_24 = 0xffffffff;
    local_20 = 0;
    uStack_1c = 0;
    puVar3 = &local_28;
    (**(code **)(**(int **)(param_1 + 0x100) + 0x30))(&local_58);
    local_38 = local_58;
    uStack_34 = uStack_54;
    uStack_30 = uStack_50;
    uStack_2c = uStack_4c;
    pcVar2 = *(code **)(**(int **)(param_1 + 0x10c) + 0x30);
    (*pcVar2)(*(int **)(param_1 + 0x10c),&local_38,0x12,pcVar2,puVar3);
  }
  return;
}
