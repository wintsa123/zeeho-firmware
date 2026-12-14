// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00039a88、FUN_000397e4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00039b0c
// 地址：0x39b0c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_00039b0c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                uint param_5,uint param_6,uint param_7,undefined4 param_8)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_80 [96];

  iVar1 = FUN_00039a88(auStack_80,param_1,param_2,param_3,param_7,param_8);
  if (iVar1 == 0) {
    return 0;
  }
  iVar2 = 0;
  do {
    if ((*(uint *)(iVar1 + 0x20) & param_5) == 0 && (*(uint *)(iVar1 + 0x24) & param_6) == 0) {
      if ((*(uint *)(iVar1 + 0x24) == 0 && *(uint *)(iVar1 + 0x20) == 0) &&
         (((uint)*(ushort *)(iVar1 + 0xc) & param_7 & 0x82) != 0)) {
        return iVar1;
      }
      if (iVar2 == 0) {
        iVar2 = iVar1;
      }
    }
    iVar1 = FUN_000397e4(auStack_80);
    if (iVar1 == 0) {
      return iVar2;
    }
  } while( true );
}
