// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_420d8800，操作全局量 LAB_420d886a、LAB_420d8862，根据条件分支处理，包含循环遍历。
// 名称：FUN_420d8814
// 地址：0x420d8814
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

int FUN_420d8814(int param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;

  if (param_2 == 0) {
LAB_420d886a:
    iVar5 = 0;
  }
  else {
    iVar4 = 0;
    iVar3 = param_2 + -1;
    do {
      while( true ) {
        iVar2 = ((iVar4 + iVar3) / 2) * 8;
        iVar5 = param_1 + iVar2;
        uVar6 = FUN_420d8800(iVar5);
        iVar1 = (int)((ulonglong)uVar6 >> 0x20);
        if (param_2 + -1 != iVar1) break;
        if ((uint)uVar6 <= param_3) {
          return iVar5;
        }
LAB_420d8862:
        iVar3 = iVar1 + -1;
        if (iVar4 == iVar1) goto LAB_420d886a;
      }
      if (param_3 < (uint)uVar6) goto LAB_420d8862;
      uVar6 = FUN_420d8800(param_1 + iVar2 + 8);
      iVar4 = (int)((ulonglong)uVar6 >> 0x20) + 1;
    } while ((int)uVar6 - 1U < param_3);
  }
  return iVar5;
}
