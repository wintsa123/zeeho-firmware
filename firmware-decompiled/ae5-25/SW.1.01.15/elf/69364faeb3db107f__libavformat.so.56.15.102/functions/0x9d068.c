// 功能：内部函数：中止执行流程或报告断言失败；调用 av_log、abort、av_strdup，使用字符串 "Assertion %s failed at %s:%d "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0009d068
// 地址：0x9d068
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0009d068(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  if ((*(int *)(param_1 + 0x4ec) != 0) || (*(int *)(param_1 + 0x4f0) != 0)) {
    av_log(0,0,"Assertion %s failed at %s:%d\n","!dst->codec_whitelist && !dst->format_whitelist",
           "libavformat/utils.c",0x8b);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar1 = av_strdup(*(undefined4 *)(param_2 + 0x4ec));
  uVar2 = *(undefined4 *)(param_2 + 0x4f0);
  *(undefined4 *)(param_1 + 0x4ec) = uVar1;
  iVar3 = av_strdup(uVar2);
  iVar4 = *(int *)(param_2 + 0x4ec);
  *(int *)(param_1 + 0x4f0) = iVar3;
  if (((iVar4 != 0) && (*(int *)(param_1 + 0x4ec) == 0)) ||
     (uVar1 = 0, *(int *)(param_2 + 0x4f0) != 0 && iVar3 == 0)) {
    av_log(param_1,0x10,"Failed to duplicate whitelist\n");
    uVar1 = 0xfffffff4;
  }
  return uVar1;
}
