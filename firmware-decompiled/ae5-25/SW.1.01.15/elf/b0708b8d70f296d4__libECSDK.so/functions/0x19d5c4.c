// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001afde8、FUN_00195738、strlen、FUN_001af80c，使用字符串 "%ld%s"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0019d5c4
// 地址：0x19d5c4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0019d5c4(int *param_1,int param_2,int *param_3)

{
  size_t sVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  char acStack_90 [128];

  if (*(int *)(*param_1 + 0x80) != 0) {
    FUN_001afde8(*param_1,5,2);
  }
  if (param_2 == 0) {
    uVar2 = 0;
  }
  else {
    if ((*(ushort *)(param_1 + 0x95) & 0x8040) == 0x40) {
      iVar3 = param_1[0x39];
      iVar4 = param_1[0x3f];
    }
    else {
      iVar4 = param_1[0x40];
      if ((int)((uint)*(byte *)(param_1 + 0x95) << 0x1c) < 0) {
        iVar3 = param_1[0x2d];
      }
      else {
        iVar3 = param_1[0x27];
      }
    }
    if (param_3 != (int *)0x0) {
      *param_3 = iVar3;
    }
    FUN_00195738(acStack_90,0x80,"%ld%s",iVar4,iVar3);
    sVar1 = strlen(acStack_90);
    uVar2 = FUN_001af80c(param_2,acStack_90,sVar1);
  }
  return uVar2;
}
