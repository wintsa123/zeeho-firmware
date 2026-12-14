// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00025cc4、FUN_00025be8、FUN_00025d20、FUN_0001cfe0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00025c58
// 地址：0x25c58
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00025c58(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int extraout_r2;
  uint uVar2;

  uVar2 = *(uint *)(param_2 + 4);
  if ((uVar2 & 0x804000) == 0) {
    if ((*(int *)(param_2 + 0xc) != 0) && (*param_2 != -0x61)) {
      FUN_00025c58();
    }
    FUN_00025cc4(param_1,*(undefined4 *)(param_2 + 0x10));
    uVar2 = *(uint *)(param_2 + 4);
    if ((int)(uVar2 << 0x14) < 0) {
      if (*(int *)(param_2 + 0x14) != 0) {
        FUN_00025be8(param_1,*(int *)(param_2 + 0x14),1);
        uVar2 = *(uint *)(param_2 + 4);
      }
    }
    else {
      FUN_00025d20(param_1);
      uVar2 = *(uint *)(param_2 + 4);
    }
  }
  iVar1 = uVar2 << 0xf;
  if (iVar1 < 0) {
    FUN_0001cfe0(param_1,*(undefined4 *)(param_2 + 8));
    uVar2 = *(uint *)(param_2 + 4);
    iVar1 = extraout_r2;
  }
  if ((int)(uVar2 << 0x10) < 0) {
    return;
  }
  FUN_0001cfe0(param_1,param_2,iVar1,param_4);
  return;
}
