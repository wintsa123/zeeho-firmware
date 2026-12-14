// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001ccf4、FUN_0003cb74，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000337dc
// 地址：0x337dc
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_000337dc(int param_1,undefined4 param_2)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  byte local_11;

  iVar3 = *(int *)(param_1 + 0xc);
  if ((*(int *)(*(int *)(iVar3 + 0x1b4) + 0x4c) << 0x1f < 0) &&
     (bVar2 = *(byte *)(iVar3 + 0x2c7) & 1, (*(byte *)(iVar3 + 0x2c7) & 1) == 0)) {
    local_11 = bVar2;
    iVar1 = FUN_0001ccf4(param_1,bVar2,bVar2,&local_11);
    *(byte *)(iVar3 + 0x2c7) = *(byte *)(iVar3 + 0x2c7) & 0xfe | local_11 & 1;
    if (iVar1 == 0) {
      bVar2 = local_11 & 1;
    }
    else {
      bVar2 = 0;
    }
    if (bVar2 == 0) {
      return;
    }
  }
  FUN_0003cb74(param_1,iVar3 + 0x248,0);
  *(bool *)param_2 = *(int *)(iVar3 + 700) == 0;
  return;
}
