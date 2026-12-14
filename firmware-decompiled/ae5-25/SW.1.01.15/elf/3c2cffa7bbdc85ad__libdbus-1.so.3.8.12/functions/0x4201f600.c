// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4202d6b4、FUN_4201f4e8、FUN_4202d590，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4201f600
// 地址：0x4201f600
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_4201f600(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;

  if ((-1 < (int)((uint)*(byte *)(param_1 + 2) << 0x1e)) ||
     (iVar1 = FUN_4202d6b4(*(undefined4 *)(param_3 + 0xc),8), uVar2 = 0, iVar1 != 0)) {
    FUN_4201f4e8(param_3,param_2);
    if ((int)((uint)*(byte *)(param_1 + 2) << 0x1e) < 0) {
      iVar1 = *(int *)(param_3 + 0x10);
      FUN_4202d590(*(undefined4 *)(param_3 + 0xc),iVar1,(iVar1 + 7U & 0xfffffff8) - iVar1,0);
      *(uint *)(param_3 + 0x10) = *(int *)(param_3 + 0x10) + 7U & 0xfffffff8;
      return 1;
    }
    uVar2 = 1;
  }
  return uVar2;
}
