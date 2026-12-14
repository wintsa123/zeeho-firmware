// 功能：实现 ENGINE_set_default_EC：设置、写入或发送数据；调用 FUN_000fea6c，操作全局量 DAT_001dca90、LAB_000ff3f0_1，根据条件分支处理，读写参数对象字段。
// 名称：ENGINE_set_default_EC
// 地址：0xff464
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 ENGINE_set_default_EC(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0x14) == 0) {
    return 1;
  }
  uVar1 = FUN_000fea6c(&DAT_001dca90,&LAB_000ff3f0_1,param_1,&DAT_001972bc,1,1);
  return uVar1;
}
