// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_420643a4、FUN_420617cc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_420644f4
// 地址：0x420644f4
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_420644f4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if ((*(uint *)(param_1 + 0x1c0) & 8) == 0) {
    FUN_420643a4(param_1,0,0);
    *(undefined4 *)(param_1 + 0x1d8) = 0;
    if (-1 < (int)(*(uint *)(param_1 + 0x1c0) << 0x1c)) {
      *(uint *)(param_1 + 0x1c0) = *(uint *)(param_1 + 0x1c0) | 8;
      *(uint *)(param_1 + 0x1bc) = *(uint *)(param_1 + 0x1bc) | 8;
      iVar1 = *(int *)(param_1 + 0x1c8);
      goto joined_r0x4206454a;
    }
  }
  iVar1 = *(int *)(param_1 + 0x1c8);
joined_r0x4206454a:
  if (iVar1 == 0x49444154) {
    *(undefined4 *)(param_1 + 0x1cc) = 0;
    *(undefined4 *)(param_1 + 0x1d0) = 0;
    *(undefined4 *)(param_1 + 0x1c8) = 0;
    FUN_420617cc(param_1,*(undefined4 *)(param_1 + 0x27c),0x49444154,param_4);
    return;
  }
  return;
}
