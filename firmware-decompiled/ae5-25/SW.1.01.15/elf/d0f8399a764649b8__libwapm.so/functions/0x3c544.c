// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// 名称：FUN_0003c544
// 地址：0x3c544
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void FUN_0003c544(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  undefined4 uVar4;

  pbVar3 = param_1;
  if (param_1 != param_2) {
    while (pbVar2 = pbVar3 + 8, param_2 != pbVar2) {
      bVar1 = *pbVar2;
      if (bVar1 < *param_1) {
        uVar4 = *(undefined4 *)(pbVar3 + 0xc);
        if (param_1 != pbVar2) {
          memmove(param_1 + 8,param_1,(int)pbVar2 - (int)param_1);
        }
        *param_1 = bVar1;
        *(undefined4 *)(param_1 + 4) = uVar4;
        pbVar3 = pbVar2;
      }
      else {
        FUN_0003bc0e();
        pbVar3 = pbVar2;
      }
    }
  }
  return;
}
