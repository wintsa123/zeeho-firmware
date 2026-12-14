// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002d908、FUN_00051e60，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002de64
// 地址：0x2de64
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_0002de64(int param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5,
                 byte param_6)

{
  int iVar1;
  uint uVar2;

  uVar2 = (uint)*(byte *)(param_2 + 0x1b0);
  if ((((uVar2 & 5) == 5) || (*(int *)(param_1 + 0xb84) != 0)) || (*(int *)(param_1 + 0x5ac) != 0))
  {
    if ((*(int *)(param_1 + 0x894) != 0) && (*(int *)(param_1 + 0x898) == 0)) {
      *(int *)(param_1 + 0x898) = *(int *)(param_1 + 0x894);
    }
    if ((*(int *)(param_1 + 0x8a4) != 0) && (*(int *)(param_1 + 0x8a8) == 0)) {
      *(int *)(param_1 + 0x8a8) = *(int *)(param_1 + 0x8a4);
    }
    if (((int)(uVar2 << 0x1f) < 0) && (-((int)(uVar2 << 0x1c) >> 0x1f) == (uint)param_6)) {
      iVar1 = FUN_0002d908(param_1,param_2,param_1 + 0x8a4,param_3,param_5,1);
      if (iVar1 != 0) {
        return;
      }
    }
    else {
      *(byte *)(param_1 + 0x8b0) = *(byte *)(param_1 + 0x8b0) | 1;
    }
    iVar1 = FUN_00051e60(param_1);
    if ((iVar1 == 0) && ((*(byte *)(param_2 + 0x1b2) & 0x20) == 0)) {
      *(byte *)(param_1 + 0x8a0) = *(byte *)(param_1 + 0x8a0) | 1;
    }
    else {
      FUN_0002d908(param_1,param_2,param_1 + 0x894,param_3,param_5,0);
    }
    if ((((*(byte *)(param_1 + 0x8a0) & 3) == 2) || ((*(byte *)(param_1 + 0x8b0) & 3) == 2)) &&
       (param_4 != 0 && param_4 != 5)) {
      *(byte *)(param_2 + 0x1b2) = *(byte *)(param_2 + 0x1b2) | 1;
      return;
    }
    *(byte *)(param_2 + 0x1b2) = *(byte *)(param_2 + 0x1b2) & 0xfe;
  }
  else {
    *(byte *)(param_1 + 0x8a0) = *(byte *)(param_1 + 0x8a0) | 1;
    *(byte *)(param_1 + 0x8b0) = *(byte *)(param_1 + 0x8b0) | 1;
  }
  return;
}
