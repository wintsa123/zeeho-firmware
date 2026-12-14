// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a4730、FUN_000522ec、FUN_000a4be4、FUN_000522d8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0005240c
// 地址：0x5240c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_0005240c(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int local_10;
  int local_c;

  if (1 < *(byte *)(param_1 + 4) - 1) {
    return 0x40000000;
  }
  if ((int)(uint)*(byte *)(param_1 + 1) < param_2) {
    uVar2 = FUN_000a4730((uint)*(byte *)(param_1 + 1));
    FUN_000522ec(uVar2,0,&local_10);
    if (*(char *)(param_1 + 4) == '\x02') {
      local_10 = local_10 + 1;
    }
    iVar1 = FUN_000a4be4();
    iVar1 = FUN_000522d8(iVar1 >> 1,local_10,&local_c);
    if ((int)(local_c - 1U) < 1) {
      iVar1 = iVar1 >> (1U - local_c & 0xff);
    }
    else {
      iVar1 = iVar1 << (local_c - 1U & 0xff);
    }
  }
  else {
    iVar1 = 0x40000000;
  }
  return iVar1;
}
