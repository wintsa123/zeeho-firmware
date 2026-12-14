// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0019a704、fwrite，操作全局量 UNK_002d0d54，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001a911c
// 地址：0x1a911c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001a911c(int param_1,uint param_2,void *param_3,size_t param_4)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0x5d8) != 0) {
    FUN_0019a704(param_1,1);
    uVar1 = (**(code **)(param_1 + 0x5d8))
                      (param_1,param_2,param_3,param_4,*(undefined4 *)(param_1 + 0x56c));
    FUN_0019a704(param_1,0);
    return uVar1;
  }
  if (param_2 < 3) {
    fwrite(&UNK_002d0d54 + param_2 * 3,2,1,*(FILE **)(param_1 + 0x568));
    fwrite(param_3,param_4,1,*(FILE **)(param_1 + 0x568));
    return 0;
  }
  return 0;
}
