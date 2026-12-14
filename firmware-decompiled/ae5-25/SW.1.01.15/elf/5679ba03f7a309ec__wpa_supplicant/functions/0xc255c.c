// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000c07a6、FUN_000c20a8、FUN_000c0b70，操作全局量 LAB_000c2564，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000c255c
// 地址：0xc255c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000c255c(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  int iVar1;

  if (param_3 < 0x1e) {
LAB_000c2564:
    FUN_000c07a6(param_1,1);
    return;
  }
  if (*(short *)(param_2 + 0x18) == 3) {
    iVar1 = FUN_000c20a8(param_1,*(undefined2 *)(param_2 + 0x1a),*(undefined2 *)(param_2 + 0x1c),
                         param_2 + 0x1e,param_3 - 0x1e,1,param_2 + 10,param_4);
    if (iVar1 < 0) goto LAB_000c2564;
    if (iVar1 == 1) {
      FUN_000c0b70(param_1,param_1 + 0xa44);
      return;
    }
  }
  return;
}
