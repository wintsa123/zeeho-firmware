// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b864、FUN_000502c8、FUN_0004cc14、FUN_0008603c，根据条件分支处理，返回处理结果。
// 名称：FUN_000950ee
// 地址：0x950ee
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_000950ee(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  uVar3 = 0;
  uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar6 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_30 = 0;
  local_40 = 0;
  uStack_3c = uVar4;
  uStack_38 = uVar5;
  uStack_34 = uVar6;
  uStack_2c = uVar4;
  iVar1 = FUN_0008b864(param_1,0x24);
  if (((iVar1 != 0) || (iVar1 = FUN_0008b864(param_1,0x5c), iVar1 != 0)) ||
     (iVar1 = FUN_0008b864(param_1,0x60), uVar2 = 0, iVar1 != 0)) {
    local_54 = param_1;
    local_50 = uVar3;
    uStack_4c = uVar4;
    uStack_48 = uVar5;
    uStack_44 = uVar6;
    FUN_000502c8(&local_40,&local_54,0xffffffff,param_2);
    uVar2 = FUN_0004cc14(local_40,param_3,param_3);
    FUN_0008603c(local_40);
  }
  return uVar2;
}
