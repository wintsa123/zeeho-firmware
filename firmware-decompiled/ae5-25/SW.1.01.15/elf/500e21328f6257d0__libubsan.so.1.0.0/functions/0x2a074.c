// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __sanitizer_symbolize_code、FUN_00029294，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002a074
// 地址：0x2a074
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

int FUN_0002a074(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;

  iVar1 = __sanitizer_symbolize_code
                    (*(undefined4 *)(param_3 + 8),0x4000,*(undefined4 *)(param_3 + 0xc),0,
                     param_1 + 8,0x4000);
  if (iVar1 == 0) {
    return 0;
  }
  FUN_00029294(param_1 + 8,param_3);
  return iVar1;
}
