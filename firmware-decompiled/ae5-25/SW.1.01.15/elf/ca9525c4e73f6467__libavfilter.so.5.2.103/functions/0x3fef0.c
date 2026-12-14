// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_mallocz、av_realloc、av_freep，操作全局量 LAB_0003ff0c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003fef0
// 地址：0x3fef0
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 FUN_0003fef0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;

  puVar1 = (undefined4 *)*param_1;
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)av_mallocz(0x14);
    *param_1 = (int)puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      iVar2 = av_realloc(*puVar1,(puVar1[1] + 1) * 8);
      if (iVar2 != 0) goto LAB_0003ff0c;
      av_freep(param_1);
    }
  }
  else {
    iVar2 = av_realloc(*puVar1,(puVar1[1] + 1) * 8);
    if (iVar2 != 0) {
LAB_0003ff0c:
      param_1 = (int *)*param_1;
      *param_1 = iVar2;
      puVar1 = (undefined4 *)(iVar2 + param_1[1] * 8);
      param_1[1] = param_1[1] + 1;
      *puVar1 = param_3;
      puVar1[1] = param_4;
      return 0;
    }
  }
  return 0xfffffff4;
}
