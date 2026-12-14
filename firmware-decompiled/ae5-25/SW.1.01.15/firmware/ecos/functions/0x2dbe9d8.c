// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10b6c，操作全局量 LAB_ram_02dbeacc，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_ram_02dbe9d8
// 地址：0x2dbe9d8
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dbe9d8(int param_1,int param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;

  FUN_ram_02d10b6c(param_2 + 0x30,0,0x30);
  if ((*(uint *)(param_1 + 0x428) & 3) == 1) {
    uVar2 = 96000;
  }
  else {
    uVar2 = 48000;
  }
  *(undefined4 *)(param_2 + 0x34) = uVar2;
  uVar2 = *(undefined4 *)(param_1 + 0x424);
  uVar4 = *(int *)(param_1 + 0x42c) + 1U & 0xffff;
  *(char *)(param_2 + 0x32) = (char)uVar4;
  *(char *)(param_2 + 0x33) = (char)(uVar4 >> 8);
  switch(uVar2) {
  case 0:
    *(undefined4 *)(param_2 + 0x28) = 6;
    *(uint *)(param_2 + 0x2c) = *(uint *)(param_1 + 0x430) | 0x80;
    *(undefined1 *)(param_2 + 0x30) = 0;
    uVar1 = 0x20;
    break;
  default:
    uVar2 = 0;
    goto LAB_ram_02dbeacc;
  case 2:
  case 3:
    *(undefined4 *)(param_2 + 0x28) = 5;
    *(uint *)(param_2 + 0x2c) = *(uint *)(param_1 + 0x430) | 0xc0;
    *(undefined1 *)(param_2 + 0x30) = 0x50;
    uVar1 = 0;
    break;
  case 4:
    *(undefined4 *)(param_2 + 0x28) = 8;
    *(uint *)(param_2 + 0x2c) = *(uint *)(param_1 + 0x430) | 0xa0;
    *(undefined1 *)(param_2 + 0x30) = 2;
    *(undefined1 *)(param_2 + 0x31) = 0x50;
    uVar4 = *(uint *)(param_1 + 0x428) >> 2;
    uVar3 = uVar4 & 0xff;
    uVar1 = (undefined1)uVar4;
    if (uVar3 == 0) {
      *(undefined1 *)(param_2 + 0x3e) = 0x10;
    }
    else {
      if (uVar3 == 1) {
        uVar1 = 0x14;
      }
      else {
        if (uVar3 != 2) {
          return;
        }
        uVar1 = 0x18;
      }
      *(undefined1 *)(param_2 + 0x3e) = uVar1;
      uVar1 = 0;
    }
    *(undefined1 *)(param_2 + 0x3f) = uVar1;
    return;
  case 6:
    uVar2 = 1;
LAB_ram_02dbeacc:
    *(undefined4 *)(param_2 + 0x28) = uVar2;
    *(undefined4 *)(param_2 + 0x2c) = 0xffffffff;
    return;
  }
  *(undefined1 *)(param_2 + 0x31) = uVar1;
  return;
}
