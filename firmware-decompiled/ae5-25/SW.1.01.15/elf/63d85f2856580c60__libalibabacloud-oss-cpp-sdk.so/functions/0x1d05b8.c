// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001cebba、FUN_001d2d20、FUN_001ceb40，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_001d05b8
// 地址：0x1d05b8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001d05b8(int param_1,undefined4 param_2,char param_3,undefined4 param_4)

{
  char *pcVar1;
  byte *pbVar2;
  undefined4 uVar3;
  ushort local_c [2];

  pcVar1 = (char *)FUN_001cebba(param_1 + 4,param_2);
  if ((pcVar1 == (char *)0x0) || (*pcVar1 == '\0')) {
    uVar3 = 0;
  }
  else {
    pcVar1 = (char *)FUN_001d2d20(pcVar1,param_4);
    if (*pcVar1 == '=') {
      pbVar2 = (byte *)FUN_001d2d20(pcVar1 + 1,param_4);
      if ((*pbVar2 == 0x22) || (*pbVar2 == 0x27)) {
        local_c[0] = (ushort)*pbVar2;
        if (param_3 == '\0') {
          uVar3 = 2;
        }
        else {
          uVar3 = 3;
        }
        uVar3 = FUN_001ceb40(param_1 + 0x10,pbVar2 + 1,local_c,uVar3,param_4);
      }
      else {
        uVar3 = 0;
      }
    }
    else {
      uVar3 = 0;
    }
  }
  return uVar3;
}
