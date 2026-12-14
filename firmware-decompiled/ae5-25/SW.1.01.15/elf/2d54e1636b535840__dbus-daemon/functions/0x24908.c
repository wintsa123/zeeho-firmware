// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003056c、FUN_00030214、FUN_000245f0、FUN_000304ac、FUN_000247b0，操作全局量 LAB_0002493e，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_00024908
// 地址：0x24908
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00024908(undefined1 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auStack_2c [8];
  int local_24;
  undefined4 local_1c;

  switch(param_2) {
  case 0x61:
    if (*(int *)(*(int *)(param_1 + 0x14) + 8) == 0) {
      uVar3 = *(undefined4 *)(param_1 + 0xc);
      uVar2 = FUN_0003056c(*(undefined4 *)(param_1 + 4),*(int *)(param_1 + 8) + 1);
      FUN_00030214(uVar3,uVar2,*param_1,param_1 + 0x10);
    }
    FUN_000245f0(**(undefined4 **)(param_1 + 4),param_1 + 8);
    return;
  default:
    if (*(int *)(*(int *)(param_1 + 0x14) + 8) == 0) {
      FUN_000304ac(*(undefined4 *)(param_1 + 0xc),param_2,*param_1,param_1 + 0x10);
    }
    break;
  case 0x65:
  case 0x72:
  case 0x76:
    if (*(int *)(*(int *)(param_1 + 0x14) + 8) == 0 || param_2 != 0x76) {
      FUN_000247b0(param_1,auStack_2c);
      do {
        iVar1 = FUN_000248e4(auStack_2c);
      } while (iVar1 != 0);
      if (*(int *)(*(int *)(param_1 + 0x14) + 8) == 0) {
        *(undefined4 *)(param_1 + 0x10) = local_1c;
      }
      if (param_2 != 0x76) goto LAB_0002493e;
    }
  }
  local_24 = *(int *)(param_1 + 8) + 1;
LAB_0002493e:
  *(int *)(param_1 + 8) = local_24;
  return;
}
