// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_r8、av_dict_set，操作全局量 PTR_s_Blues_000df280，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00057b70
// 地址：0x57b70
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_00057b70(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  int iVar2;

  avio_r8(param_2);
  sVar1 = avio_r8(param_2);
  if ((ushort)(sVar1 - 1U) < 0x93) {
    iVar2 = *(int *)(param_1 + 4);
    *(uint *)(iVar2 + 0x4a4) = *(uint *)(iVar2 + 0x4a4) | 1;
    av_dict_set(iVar2 + 0x474,param_4,(&PTR_s_Blues_000df280)[sVar1 + -1],0);
  }
  return 0;
}
