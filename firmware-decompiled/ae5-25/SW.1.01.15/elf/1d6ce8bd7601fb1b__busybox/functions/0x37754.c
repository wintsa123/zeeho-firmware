// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b2f8、FUN_00097188、FUN_000974ac，使用字符串 "read error"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00037754
// 地址：0x37754
// 组件：busybox
// 反编译器：Ghidra 12.2

bool FUN_00037754(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  bool bVar3;

  iVar2 = *(int *)(param_1 + 0x34) - *(int *)(param_1 + 0x30);
  if (iVar2 < (int)param_2) {
    FUN_0008b2f8(*(int *)(param_1 + 0x24),*(int *)(param_1 + 0x30) + *(int *)(param_1 + 0x24),iVar2,
                 param_4,param_4);
    *(undefined4 *)(param_1 + 0x30) = 0;
    iVar1 = FUN_00097188(*(undefined4 *)(param_1 + 0xc),*(int *)(param_1 + 0x24) + iVar2,
                         0x4000 - iVar2);
    *(int *)(param_1 + 0x34) = iVar1;
    if (iVar1 < 0) {
      FUN_000974ac("read error");
      bVar3 = false;
    }
    else {
      bVar3 = param_2 <= (uint)(iVar1 + iVar2);
      *(int *)(param_1 + 0x34) = iVar1 + iVar2;
    }
  }
  else {
    bVar3 = true;
  }
  return bVar3;
}
