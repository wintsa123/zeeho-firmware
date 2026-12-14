// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a46ec、FUN_000a4904，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00093b94
// 地址：0x93b94
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00093b94(int param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined4 local_34;
  undefined4 uStack_30;
  int local_2c [2];

  if (0 < param_4) {
    piVar7 = (int *)(param_1 + -4);
    iVar5 = 1;
    iVar6 = param_2;
    do {
      uVar1 = FUN_000a46ec(param_3,param_2,&local_34);
      uVar2 = FUN_000a46ec(iVar5,param_4,&uStack_30);
      iVar5 = iVar5 + 1;
      iVar3 = FUN_000a4904(uVar1,local_34,uVar2,uStack_30,local_2c);
      iVar3 = (int)((ulonglong)((longlong)iVar3 * (longlong)(param_2 << 0x18)) >> 0x20) << 1;
      iVar4 = iVar3 >> (0x17U - local_2c[0] & 0xff);
      if (0 < (int)(local_2c[0] - 0x17U)) {
        iVar4 = iVar3 << (local_2c[0] - 0x17U & 0xff);
      }
      iVar3 = iVar4 + 1 >> 1;
      piVar7 = piVar7 + 1;
      *piVar7 = iVar3 - iVar6;
      iVar6 = iVar3;
    } while (param_4 + 1 != iVar5);
  }
  return;
}
