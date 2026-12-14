// 功能：内部函数：作为内部辅助例程执行数据处理；调用 thunk_FUN_00042854、FUN_0005de3c、FUN_00042bb4、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00042d00
// 地址：0x42d00
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00042d00(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 local_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int local_1c;

  local_1c = __stack_chk_guard;
  if (param_2 == 0) {
    iVar1 = -5;
  }
  else if ((int)param_3[1] < 1) {
    iVar1 = -9;
  }
  else {
    local_5c = *(undefined4 *)(param_1 + 0x3c);
    uStack_58 = *(undefined4 *)(param_1 + 0x40);
    uStack_54 = *(undefined4 *)(param_1 + 0x44);
    uStack_50 = *(undefined4 *)(param_1 + 0x48);
    local_4c = *(undefined4 *)(param_1 + 0x4c);
    uStack_48 = *(undefined4 *)(param_1 + 0x50);
    uStack_44 = *(undefined4 *)(param_1 + 0x54);
    uStack_40 = *(undefined4 *)(param_1 + 0x58);
    local_3c = *param_3;
    uStack_38 = param_3[1];
    uStack_34 = param_3[2];
    uStack_30 = param_3[3];
    local_2c = *param_4;
    uStack_28 = param_4[1];
    uStack_24 = param_4[2];
    uStack_20 = param_4[3];
    iVar1 = thunk_FUN_00042854(param_1,&local_5c);
    if (iVar1 == 0) {
      FUN_0005de3c(*(undefined4 *)(param_1 + 0xfc),param_2,param_1 + 0x5c);
      iVar1 = FUN_00042bb4(param_1);
    }
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}
