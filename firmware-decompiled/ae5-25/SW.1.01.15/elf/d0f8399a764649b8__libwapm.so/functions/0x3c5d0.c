// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memmove、FUN_0003be1a，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003c5d0
// 地址：0x3c5d0
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void FUN_0003c5d0(short *param_1,short *param_2)

{
  short sVar1;
  short *psVar2;
  short *psVar3;
  undefined4 uVar4;

  psVar3 = param_1;
  if (param_1 != param_2) {
    while (psVar2 = psVar3 + 4, param_2 != psVar2) {
      sVar1 = *psVar2;
      if (sVar1 < *param_1) {
        uVar4 = *(undefined4 *)(psVar3 + 6);
        if (param_1 != psVar2) {
          memmove(param_1 + 4,param_1,(int)psVar2 - (int)param_1);
        }
        *param_1 = sVar1;
        *(undefined4 *)(param_1 + 2) = uVar4;
        psVar3 = psVar2;
      }
      else {
        FUN_0003be1a();
        psVar3 = psVar2;
      }
    }
  }
  return;
}
