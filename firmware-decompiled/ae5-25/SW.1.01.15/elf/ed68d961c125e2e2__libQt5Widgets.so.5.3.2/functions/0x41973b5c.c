// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41973284、FUN_419600fc、FUN_4189290c、FUN_4195fee0、FUN_4195ff1a，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41973b5c
// 地址：0x41973b5c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41973b5c(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int local_1c;
  undefined4 uStack_18;

  uVar3 = (uint)*(byte *)(param_1 + 0x9c);
  if ((uVar3 != 0) || (uVar3 = *(uint *)(*(int *)(param_1 + 0xa0) + 0xc), uVar3 != 0)) {
    local_1c = param_2;
    uStack_18 = param_3;
    FUN_41973284(param_1 + 0x44,param_1 + 0xa0,param_3,uVar3,param_1);
    local_1c = *(int *)(param_1 + 0xa0);
    *(undefined4 **)(param_1 + 0xa0) = &QHashData::shared_null;
    FUN_419600fc(&local_1c);
    local_1c = *(int *)(param_1 + 0x98);
    *(undefined4 **)(param_1 + 0x98) = &QListData::shared_null;
    FUN_4189290c(&local_1c);
    local_1c = 0;
    while( true ) {
      iVar1 = FUN_4195fee0(param_1 + 0x8c);
      if (iVar1 <= local_1c) break;
      piVar2 = (int *)FUN_4195ff1a(param_1 + 0x8c);
      if (*piVar2 == 0) {
        FUN_418dc500(param_1 + 0x98,&local_1c);
      }
      local_1c = local_1c + 1;
    }
    *(undefined1 *)(param_1 + 0x9c) = 0;
  }
  return;
}
