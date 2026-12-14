// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001cd3c、FUN_000185f4，操作全局量 DAT_00099400，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001cd8c
// 地址：0x1cd8c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_0001cd8c(undefined4 *param_1,undefined4 param_2,int param_3,int param_4,undefined4 *param_5)

{
  int iVar1;
  int local_24 [4];

  if ((DAT_00099400 != (code *)0x0) && (iVar1 = (*DAT_00099400)(0xca), iVar1 != 0)) {
    return 0xd0a;
  }
  local_24[0] = FUN_0001cd3c(*param_1,0,param_5,0x101e,local_24);
  if (local_24[0] == 0) {
    local_24[1] = 0x7fff0000;
    local_24[2] = 0;
    (**(code **)(*(int *)*param_5 + 0x28))((int *)*param_5,0x12,local_24 + 1);
    if ((int)(uint)(param_3 == 0) <= param_4) {
      FUN_000185f4(param_1,*param_5,param_3,param_4);
    }
  }
  return local_24[0];
}
