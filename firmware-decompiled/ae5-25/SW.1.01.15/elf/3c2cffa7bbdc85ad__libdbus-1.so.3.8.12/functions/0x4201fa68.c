// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4202d0dc、FUN_4202cd84、FUN_4202d01c、FUN_4201f80c、FUN_4201f940，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：FUN_4201fa68
// 地址：0x4201fa68
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_4201fa68(char *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined1 auStack_2c [16];
  int local_1c;

  iVar3 = *(int *)(param_1 + 0x18);
  uVar4 = *(uint *)(**(int **)(param_1 + 0xc) + (iVar3 - (((byte)param_1[1] & 0xf) >> 1)) + -4);
  if (*param_1 != 'l') {
    uVar4 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
            uVar4 >> 0x18;
  }
  uVar1 = FUN_4202d0dc(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8));
  switch(uVar1) {
  case 0x61:
    uVar5 = *(undefined4 *)(param_1 + 0xc);
    uVar1 = FUN_4202d0dc(*(undefined4 *)(param_1 + 4),*(int *)(param_1 + 8) + 1);
    FUN_4202cd84(uVar5,uVar1,*param_1,param_1 + 0x10);
    local_1c = *(int *)(param_1 + 0x10);
    break;
  default:
    FUN_4202d01c(*(undefined4 *)(param_1 + 0xc),param_2,*param_1,param_1 + 0x10);
    local_1c = *(int *)(param_1 + 0x10);
    break;
  case 0x65:
  case 0x72:
  case 0x76:
    FUN_4201f80c(param_1,auStack_2c);
    do {
      iVar2 = FUN_4201f940(auStack_2c);
    } while (iVar2 != 0);
    *(int *)(param_1 + 0x10) = local_1c;
  }
  if (uVar4 + iVar3 == local_1c) {
    FUN_4201f64c(**(undefined4 **)(param_1 + 4),param_1 + 8);
    return;
  }
  return;
}
