// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、FUN_0004659c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00056b58
// 地址：0x56b58
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00056b58(int param_1,char *param_2,uint *param_3,undefined4 param_4)

{
  size_t sVar1;
  undefined4 uVar2;

  sVar1 = strlen(param_2);
  if ((sVar1 != 0) && (param_2[sVar1 - 1] == '.')) {
    sVar1 = sVar1 - 1;
  }
  if (sVar1 < *(uint *)(param_1 + 0x470)) {
    FUN_0004659c(*(undefined4 *)(param_1 + 0x7d8),param_2,sVar1,*(uint *)(param_1 + 0x470),param_4);
    *(undefined1 *)(*(int *)(param_1 + 0x7d8) + sVar1) = 0;
    if (param_3 != (uint *)0x0) {
      *param_3 = sVar1;
    }
    uVar2 = *(undefined4 *)(param_1 + 0x7d8);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
