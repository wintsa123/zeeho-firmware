// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b864，根据条件分支处理，返回处理结果。
// 名称：FUN_0009f442
// 地址：0x9f442
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_0009f442(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;

  iVar2 = FUN_0008b864(param_1,0x2b,param_3,param_4,param_4);
  if (iVar2 == 0) {
    uVar3 = 0;
    if (*param_1 != 'r') {
      uVar3 = 1;
    }
  }
  else {
    uVar3 = 2;
  }
  iVar2 = FUN_0008b864(param_1,0x78);
  if (iVar2 != 0) {
    uVar3 = uVar3 | 0x80;
  }
  iVar2 = FUN_0008b864(param_1,0x65);
  if (iVar2 != 0) {
    uVar3 = uVar3 | 0x80000;
  }
  cVar1 = *param_1;
  if (cVar1 != 'r') {
    if (cVar1 == 'w') {
      uVar3 = uVar3 | 0x240;
    }
    else if (cVar1 == 'a') {
      uVar3 = uVar3 | 0x440;
    }
    else {
      uVar3 = uVar3 | 0x40;
    }
  }
  return uVar3;
}
