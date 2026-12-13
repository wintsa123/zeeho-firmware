// 功能：功能未能确认；可见对 avio_r8、av_dict_set 的调用。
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
