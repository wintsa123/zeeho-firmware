// 功能：计算两数比值的 Q31 定点结果：以 31 次恢复除法迭代逐位确定商并处理符号。
// 名称：WebRtcSpl_DivResultInQ31
// 地址：0x8eb5c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

int WebRtcSpl_DivResultInQ31(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  char cVar4;

  cVar4 = param_1 < 0;
  if (param_1 == 0) {
    return 0;
  }
  if ((bool)cVar4) {
    cVar2 = '\x02';
    param_1 = -param_1;
  }
  else {
    cVar2 = '\x01';
  }
  iVar1 = 0;
  if (param_2 < 0) {
    param_2 = -param_2;
    cVar4 = cVar2;
  }
  iVar3 = 0x1f;
  do {
    param_1 = param_1 * 2;
    iVar1 = iVar1 * 2;
    if (param_2 <= param_1) {
      param_1 = param_1 - param_2;
      iVar1 = iVar1 + 1;
    }
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  if (cVar4 == '\x01') {
    iVar1 = -iVar1;
  }
  return iVar1;
}
