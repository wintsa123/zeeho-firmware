// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000b13c6、FUN_00029cc8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00029d58
// 地址：0x29d58
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00029d58(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_418 [512];
  undefined1 auStack_218 [516];

  iVar1 = FUN_000b13c6(param_4,auStack_418,0x200,*(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x68));
  if (-1 < iVar1) {
    iVar1 = FUN_000b13c6(param_6,auStack_218,0x200,*(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x68))
    ;
    if (-1 < iVar1) {
      uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x68);
      iVar1 = FUN_00029cc8((int *)(param_1 + 0x4c),param_2,param_3,auStack_418,uVar2,param_5,
                           auStack_218,uVar2,param_7);
      return iVar1 >> 0x1f;
    }
  }
  return -1;
}
