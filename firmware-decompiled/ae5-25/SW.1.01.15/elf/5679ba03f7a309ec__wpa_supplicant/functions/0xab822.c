// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000b062c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000ab822
// 地址：0xab822
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000ab822(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_18;
  undefined1 local_17;
  undefined2 local_16;
  undefined2 uStack_14;
  undefined1 local_12;
  undefined1 uStack_11;

  uStack_14 = (undefined2)param_2;
  local_12 = (undefined1)((uint)param_2 >> 0x10);
  uStack_11 = (undefined1)((uint)param_2 >> 0x18);
  local_18 = (undefined1)param_1;
  local_17 = (undefined1)((uint)param_1 >> 8);
  local_16 = (undefined2)((uint)param_1 >> 0x10);
  iVar1 = FUN_000b062c();
  if ((iVar1 < 0) || (iVar1 = FUN_000b062c(param_1,param_2 + 7,param_3 + 8), iVar1 < 0)) {
    uVar2 = 0xffffffff;
  }
  else {
    local_18 = *(undefined1 *)(param_2 + 0xe);
    local_17 = *(undefined1 *)(param_2 + 0xf);
    local_16 = 0;
    uStack_14 = 0;
    local_12 = 0;
    uVar2 = FUN_000b062c(param_1,&local_18,param_3 + 0x10);
  }
  return uVar2;
}
