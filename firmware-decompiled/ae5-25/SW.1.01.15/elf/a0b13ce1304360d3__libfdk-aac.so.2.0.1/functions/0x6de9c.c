// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a4814，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0006de9c
// 地址：0x6de9c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0006de9c(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint local_1c;

  if (param_1 == (int *)0x0 || param_2 == (int *)0x0) {
    return 0x80;
  }
  iVar4 = *param_2;
  if (iVar4 < 0) {
    uVar2 = 0x8000;
  }
  else {
    iVar3 = param_2[1];
    iVar1 = iVar4 >> 1;
    *param_1 = iVar4;
    param_1[1] = iVar3;
    param_1[2] = 0;
    param_1[5] = iVar4;
    param_1[3] = (iVar4 * 3 >> 1) + -1;
    param_1[4] = iVar1;
    if (iVar1 == 0) {
      param_1[7] = 0;
      param_1[6] = 0;
      param_1[0x28] = 0x7fffffff;
    }
    else {
      iVar4 = 0;
      do {
        iVar3 = FUN_000a4814(iVar4,iVar1,&local_1c);
        if ((int)local_1c < 0) {
          param_1[iVar4 + 0x28] = iVar3 >> (-local_1c & 0xff);
        }
        else {
          param_1[iVar4 + 0x28] = iVar3 << (local_1c & 0xff);
        }
        iVar4 = iVar4 + 1;
      } while (iVar1 != iVar4);
      iVar3 = param_1[4];
      iVar4 = param_1[2];
      param_1[iVar1 + 0x28] = 0x7fffffff;
      iVar3 = iVar3 - iVar4;
      param_1[6] = iVar3;
      param_1[7] = iVar1;
      if (0 < iVar3) {
        param_1 = param_1 + 7;
        piVar5 = param_1 + iVar3;
        do {
          param_1 = param_1 + 1;
          *param_1 = 0x7fffffff;
        } while (param_1 != piVar5);
      }
    }
    uVar2 = 0;
  }
  return uVar2;
}
