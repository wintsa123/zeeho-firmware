// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、av_dict_get，操作全局量 DAT_000b1968，根据条件分支处理，包含循环遍历。
// 名称：FUN_000a56f0
// 地址：0xa56f0
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_000a56f0(int param_1,char *param_2)

{
  size_t sVar1;
  size_t sVar2;
  undefined4 *puVar3;
  int iVar4;

  sVar1 = strlen(param_2);
  iVar4 = sVar1 + 8;
  if (param_1 != 0) {
    puVar3 = (undefined4 *)0x0;
    while (puVar3 = (undefined4 *)av_dict_get(param_1,&DAT_000b1968,puVar3,2),
          puVar3 != (undefined4 *)0x0) {
      sVar1 = strlen((char *)*puVar3);
      sVar2 = strlen((char *)puVar3[1]);
      iVar4 = iVar4 + 5 + sVar1 + sVar2;
    }
  }
  return iVar4;
}
