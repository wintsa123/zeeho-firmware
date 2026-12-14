// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008f9d4、FUN_00044cf4，使用字符串 "PAUSE"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000906e0
// 地址：0x906e0
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_000906e0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_1b00 [4];
  int local_1afc;

  iVar2 = *(int *)(param_1 + 0xc);
  if (*(int *)(iVar2 + 0x10) == 1) {
    if (((*(int *)(iVar2 + 0x238) != 1) || (*(int *)(iVar2 + 0xe60) == 0)) &&
       (FUN_0008f9d4(param_1,"PAUSE",iVar2 + 0x1278,0,auStack_1b00,0), local_1afc != 200)) {
      uVar1 = FUN_00044cf4(local_1afc,0xffffffff);
      return uVar1;
    }
    *(undefined4 *)(iVar2 + 0x10) = 2;
  }
  return 0;
}
