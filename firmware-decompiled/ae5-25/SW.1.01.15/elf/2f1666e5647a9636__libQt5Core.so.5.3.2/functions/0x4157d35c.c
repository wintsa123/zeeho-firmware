// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4157ffec、FUN_4157fddc、operator_new、FUN_4157ff8e、QHashData::willGrow，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4157d35c
// 地址：0x4157d35c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 *
FUN_4157d35c(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  QHashData *this;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 *local_20;
  undefined4 local_1c;

  local_20 = (undefined4 *)0x0;
  iVar8 = *(int *)(param_1[3] + 4);
  iVar7 = iVar8 + 0x44;
  local_1c = param_4;
  iVar1 = FUN_4157ffec(iVar7,param_1,param_3,param_1[3],param_1,param_2);
  FUN_4157fddc(iVar7);
  if (iVar1 == *(int *)(iVar8 + 0x44)) {
    local_20 = operator_new(0x18);
    uVar2 = *param_1;
    uVar4 = param_1[1];
    uVar5 = param_1[2];
    uVar6 = param_1[3];
    local_20[4] = 0;
    local_20[5] = uVar6;
    *local_20 = uVar2;
    local_20[1] = uVar4;
    local_20[2] = uVar5;
    local_20[3] = uVar6;
    FUN_4157fddc(iVar7);
    puVar3 = (undefined4 *)FUN_4157ff8e(iVar7,param_1,&local_1c);
    this = (QHashData *)*puVar3;
    if (this == *(QHashData **)(iVar8 + 0x44)) {
      iVar1 = QHashData::willGrow(this);
      if (iVar1 != 0) {
        puVar3 = (undefined4 *)FUN_4157ff8e(iVar7,param_1,&local_1c);
      }
      FUN_4157cad2(iVar7,local_1c,param_1,&local_20,puVar3);
    }
    else {
      *(undefined4 **)(this + 0x18) = local_20;
    }
  }
  else {
    local_20 = *(undefined4 **)(iVar1 + 0x18);
  }
  return local_20;
}
