// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlErrMemory，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000326c4
// 地址：0x326c4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_000326c4(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  if (*(int *)(param_1 + 0x168) << 0x12 < 0) {
    for (iVar1 = 0; iVar1 < *(int *)(param_1 + 0x148); iVar1 = iVar1 + 2) {
      if (*(int *)(*(int *)(param_1 + 0x150) + iVar1 * 4) == param_2) {
        if (*(int *)(*(int *)(param_1 + 0x150) + (iVar1 + 1) * 4) == param_3) {
          return -2;
        }
        break;
      }
    }
  }
  iVar1 = *(int *)(param_1 + 0x14c);
  if ((iVar1 == 0) || (*(int *)(param_1 + 0x150) == 0)) {
    *(undefined4 *)(param_1 + 0x148) = 0;
    *(undefined4 *)(param_1 + 0x14c) = 10;
    iVar1 = (*xmlMalloc)(0x28);
    *(int *)(param_1 + 0x150) = iVar1;
    if (iVar1 == 0) {
      xmlErrMemory(param_1,0);
      *(undefined4 *)(param_1 + 0x14c) = 0;
      return -1;
    }
  }
  else if (iVar1 <= *(int *)(param_1 + 0x148)) {
    *(int *)(param_1 + 0x14c) = iVar1 << 1;
    iVar1 = (*xmlRealloc)(*(int *)(param_1 + 0x150),iVar1 << 3,&__DT_PLTGOT,xmlRealloc,param_4);
    if (iVar1 == 0) {
      xmlErrMemory(param_1,0);
      *(int *)(param_1 + 0x14c) = *(int *)(param_1 + 0x14c) / 2;
      return -1;
    }
    *(int *)(param_1 + 0x150) = iVar1;
  }
  iVar1 = *(int *)(param_1 + 0x148);
  iVar2 = *(int *)(param_1 + 0x150);
  *(int *)(iVar2 + iVar1 * 4) = param_2;
  *(int *)(param_1 + 0x148) = iVar1 + 2;
  *(int *)(iVar2 + iVar1 * 4 + 4) = param_3;
  return iVar1 + 2;
}
