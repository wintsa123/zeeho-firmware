// 功能：实现 av_codec_get_id：查询、读取或获取所需数据；调用 FUN_0009f228，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：av_codec_get_id
// 地址：0x9f380
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int av_codec_get_id(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;

  if (param_1 == 0) {
    return 0;
  }
  piVar2 = (int *)(param_1 + -4);
  do {
    piVar2 = piVar2 + 1;
    if (*piVar2 == 0) {
      return 0;
    }
    iVar1 = FUN_0009f228(*piVar2,param_2);
  } while (iVar1 == 0);
  return iVar1;
}
