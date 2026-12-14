// 功能：实现 AmplitudeMatch：检查条件或比较数据并返回判断结果；调用 block、VectorSignedToFloat，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：AmplitudeMatch
// 地址：0x2efa28
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002efaba) */

void AmplitudeMatch(int param_1,int param_2)

{
  short *psVar1;
  int iVar2;
  short *psVar3;
  int iVar4;
  int iVar5;
  uint in_fpscr;

  iVar2 = (param_2 + 0x7fffffff) * 2;
  psVar3 = (short *)(iVar2 + param_1);
  psVar1 = (short *)(param_1 + 0x1fc);
  do {
    psVar1 = psVar1 + 1;
    iVar4 = (int)*psVar1;
    psVar3 = psVar3 + 1;
    iVar5 = (int)*psVar3;
    if (iVar4 < 0) {
      iVar4 = -iVar4;
    }
    if (iVar5 < 0) {
      iVar5 = -iVar5;
    }
    VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
    VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
  } while (psVar3 != (short *)(iVar2 + 0xf0 + param_1));
  return;
}
