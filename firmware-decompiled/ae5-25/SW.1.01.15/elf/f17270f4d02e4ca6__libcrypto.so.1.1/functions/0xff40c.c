// 功能：实现 ENGINE_register_EC：初始化、分配或创建对象并建立所需关联；调用 FUN_000fea6c，操作全局量 DAT_001dca90、LAB_000ff3f0_1，根据条件分支处理，读写参数对象字段。
// 名称：ENGINE_register_EC
// 地址：0xff40c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 ENGINE_register_EC(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0x14) == 0) {
    return 1;
  }
  uVar1 = FUN_000fea6c(&DAT_001dca90,&LAB_000ff3f0_1,param_1,&DAT_001972bc,1,0);
  return uVar1;
}
