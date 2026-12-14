// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00086bec、FUN_0008a950、FUN_00090168、FUN_0001b114、FUN_0008f540，使用字符串 "%-10s %s "，根据条件分支处理，包含循环遍历。
// 名称：FUN_0006bef0
// 地址：0x6bef0
// 组件：busybox
// 反编译器：Ghidra 12.2

bool FUN_0006bef0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int local_44 [3];
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;

  local_44[2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_44[1] = 0;
  local_44[0] = 0;
  local_38 = 1;
  local_30 = 0;
  local_28 = 0;
  uStack_2c = local_44[2];
  uStack_24 = local_44[2];
  iVar1 = FUN_00086bec(param_1,0,local_44 + 1,local_44);
  iVar5 = local_44[0];
  if (iVar1 == 0) {
    FUN_0008a950("%-10s %s\n",param_2,param_1);
    iVar6 = 0;
    for (; iVar5 != 0; iVar5 = *(int *)(iVar5 + 0x1c)) {
      iVar6 = iVar6 + 1;
      uVar2 = FUN_00090168(*(undefined4 *)(iVar5 + 0x14));
      iVar3 = FUN_0001b114(*(undefined4 *)(iVar5 + 0x14),10);
      if (iVar3 == 0) {
        uVar4 = 10;
      }
      else {
        uVar4 = 0x20;
      }
      FUN_0008a950("Address %u: %s%c",iVar6,uVar2,uVar4);
      if (iVar3 != 0) {
        FUN_0008f540(iVar3);
      }
    }
  }
  else {
    FUN_000974ac("can\'t resolve \'%s\'",param_1);
  }
  return iVar1 != 0;
}
