// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00099df8，操作全局量 DAT_000c5e24，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_000493d0
// 地址：0x493d0
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_000493d0(uint *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  uVar4 = param_1[1];
  uVar3 = 2 - uVar4;
  if ((int)uVar3 < 1) {
    uVar3 = *param_1;
    uVar5 = 0;
  }
  else {
    if (uVar3 == 0x20) {
      uVar5 = 0;
    }
    else {
      uVar5 = *param_1 << (uVar3 & 0xff);
    }
    uVar3 = FUN_00099df8();
    uVar4 = param_1[1] + 0x20;
    *param_1 = uVar3;
  }
  uVar4 = uVar4 - 2;
  param_1[1] = uVar4;
  switch((uVar3 >> (uVar4 & 0xff) | uVar5) & 3) {
  case 0:
    iVar1 = 1;
    break;
  case 1:
    uVar5 = 2 - uVar4;
    if ((int)uVar5 < 1) {
      uVar5 = 0;
    }
    else {
      if (uVar5 == 0x20) {
        uVar5 = 0;
      }
      else {
        uVar5 = uVar3 << (uVar5 & 0xff);
      }
      uVar3 = FUN_00099df8(param_1 + 2);
      uVar4 = param_1[1] + 0x20;
      *param_1 = uVar3;
    }
    param_1[1] = uVar4 - 2;
    return ((uVar3 >> (uVar4 - 2 & 0xff) | uVar5) & 3) + 2;
  case 2:
    uVar5 = 3 - uVar4;
    if ((int)uVar5 < 1) {
      uVar5 = 0;
    }
    else {
      if (uVar5 == 0x20) {
        uVar5 = 0;
      }
      else {
        uVar5 = uVar3 << (uVar5 & 0xff);
      }
      uVar3 = FUN_00099df8(param_1 + 2);
      uVar4 = param_1[1] + 0x20;
      *param_1 = uVar3;
    }
    param_1[1] = uVar4 - 3;
    return ((uVar3 >> (uVar4 - 3 & 0xff) | uVar5) & 7) + 6;
  case 3:
    uVar5 = param_2 - uVar4;
    if ((int)uVar5 < 1) {
      uVar5 = 0;
    }
    else {
      if (uVar5 == 0x20) {
        uVar5 = 0;
      }
      else {
        uVar5 = uVar3 << (uVar5 & 0xff);
      }
      uVar3 = FUN_00099df8(param_1 + 2);
      uVar4 = param_1[1] + 0x20;
      *param_1 = uVar3;
    }
    uVar2 = (&DAT_000c5e24)[param_2];
    param_1[1] = uVar4 - param_2;
    return ((uVar3 >> (uVar4 - param_2 & 0xff) | uVar5) & uVar2) + 0xe;
  default:
    iVar1 = 0;
  }
  return iVar1;
}
