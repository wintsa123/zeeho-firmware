// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0001f0ca，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001f084
// 地址：0x1f084
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0001f084(int *param_1,undefined4 *param_2,int *param_3)

{
  byte *pbVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  bool bVar6;

  iVar2 = param_1[3];
  if (*param_1 == 0) {
    pbVar3 = (byte *)0x0;
    iVar5 = 0;
  }
  else {
    bVar6 = false;
    iVar5 = 0;
    pbVar4 = (byte *)(iVar2 + -1);
    do {
      pbVar1 = pbVar4 + 1;
      if ((*pbVar1 & 4) == 0) {
        if (!bVar6) goto LAB_0001f0ca;
      }
      else if (bVar6) goto LAB_0001f0ca;
      bVar6 = (*pbVar1 & 8) == 0;
      if (!bVar6) {
        iVar5 = iVar5 + 1;
      }
      pbVar3 = pbVar4 + (2 - iVar2);
      pbVar4 = pbVar1;
    } while (pbVar1 != (byte *)(iVar2 + *param_1 + -1));
    if (bVar6) {
LAB_0001f0ca:
      *param_2 = 0;
      *param_3 = 0;
      return 0;
    }
  }
  *(undefined1 *)(param_1 + 7) = 1;
  *param_2 = pbVar3;
  *param_3 = iVar5;
  return 0;
}
