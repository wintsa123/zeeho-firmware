// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4202d6b4、FUN_4202cacc、FUN_4201f4e8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4201ffdc
// 地址：0x4201ffdc
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_4201ffdc(undefined1 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;

  uVar2 = (uint)(byte)param_1[2];
  if ((-1 < (int)(uVar2 << 0x1f)) && (*(int *)(param_1 + 4) != 0)) {
    iVar1 = FUN_4202d6b4(*(int *)(param_1 + 4),1);
    if (iVar1 == 0) {
      return 0;
    }
    uVar2 = (uint)(byte)param_1[2];
  }
  if (((int)(uVar2 << 0x1e) < 0) &&
     (iVar1 = FUN_4202cacc(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10),param_2,
                           param_3,*param_1,param_1 + 0x10), iVar1 == 0)) {
    return 0;
  }
  FUN_4201f4e8(param_1,param_2);
  return 1;
}
