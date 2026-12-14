// 功能：实现 thunk_FUN_000de0d0：处理相关业务逻辑；调用 FUN_000e4534、FUN_000e2c18、FUN_000e2c34、FUN_000e2a1c，操作全局量 DAT_00187978，根据条件分支处理，返回处理结果。
// 名称：thunk_FUN_000de0d0
// 地址：0xde530
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int thunk_FUN_000de0d0(void)

{
  int iVar1;
  undefined *puVar2;

  FUN_000e4534(&DAT_00187978,0x1000);
  iVar1 = FUN_000e2c18(&DAT_00187978,0x2f);
  if (iVar1 == 0) {
    iVar1 = FUN_000e2c34(&DAT_00187978);
    return iVar1;
  }
  puVar2 = (undefined *)(iVar1 + 1);
  iVar1 = FUN_000e2c34(puVar2);
  if (puVar2 != &DAT_00187978) {
    FUN_000e2a1c(&DAT_00187978,puVar2,iVar1);
    (&DAT_00187978)[iVar1] = 0;
  }
  return iVar1;
}
