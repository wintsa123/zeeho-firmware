// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002131a、CARRY4、FUN_000212f0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00021538
// 地址：0x21538
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_00021538(undefined4 param_1,int *param_2,uint *param_3)

{
  ulonglong uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;

  FUN_0002131a();
  if (*param_2 - 0x30U < 10) {
    uVar4 = 0;
    uVar5 = 0;
    while( true ) {
      uVar1 = (ulonglong)uVar4;
      uVar6 = (uint)(uVar1 * 10);
      uVar3 = *param_2 - 0x30;
      if (9 < uVar3) break;
      uVar4 = uVar6 + uVar3;
      uVar5 = uVar5 * 10 + (int)(uVar1 * 10 >> 0x20) +
              ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar6,uVar3);
      FUN_000212f0(param_1,param_2);
    }
    uVar2 = 0;
    *param_3 = uVar4;
    param_3[1] = uVar5;
  }
  else {
    uVar2 = 0xbebbb1b7;
  }
  return uVar2;
}
