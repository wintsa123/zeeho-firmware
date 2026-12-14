// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008ba80、FUN_0009f1d8、FUN_0009f082，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_00099446
// 地址：0x99446
// 组件：busybox
// 反编译器：Ghidra 12.2

bool FUN_00099446(byte *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  byte *pbVar3;

  iVar2 = FUN_0008ba80(param_1,0xff,param_3,param_4,param_4);
  if ((iVar2 - 1U < 0xfe) && (iVar2 = FUN_0009f1d8(0,param_1), iVar2 != -1)) {
    do {
      do {
        pbVar3 = param_1;
        param_1 = pbVar3 + 1;
      } while ((int)((uint)*pbVar3 << 0x18) < 0);
    } while ((*pbVar3 - 0x2d < 2) || (iVar2 = FUN_0009f082(), iVar2 != 0));
    bVar1 = *pbVar3 == 0;
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}
