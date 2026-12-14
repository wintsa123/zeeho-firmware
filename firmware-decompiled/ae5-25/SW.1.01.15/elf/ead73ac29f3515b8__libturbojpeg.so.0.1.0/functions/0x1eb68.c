// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001ea90、FUN_0001e8f0，操作全局量 LAB_0001ebc8、LAB_0001eb88，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001eb68
// 地址：0x1eb68
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_0001eb68(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;

  iVar5 = param_1[0x53];
  iVar4 = *(int *)(iVar5 + 0x14);
  if (iVar4 == 1) {
    FUN_0001ea90();
    FUN_0001e8f0(param_1);
    if (((param_1[0x4f] == 0) && (param_1[0x51] != 0)) && (param_1[0x2d] == 0)) {
      *(undefined4 *)(iVar5 + 0x14) = 2;
      *(int *)(iVar5 + 0x18) = *(int *)(iVar5 + 0x18) + 1;
      goto LAB_0001ebc8;
    }
    (**(code **)param_1[0x5b])(param_1,1);
    (**(code **)param_1[0x56])(param_1,2);
  }
  else {
    if (iVar4 == 2) {
LAB_0001ebc8:
      if (param_1[0x2e] == 0) {
        FUN_0001ea90(param_1);
        FUN_0001e8f0(param_1);
      }
      (**(code **)param_1[0x5b])(param_1,0);
      (**(code **)param_1[0x56])(param_1,2);
      if (*(int *)(iVar5 + 0x20) == 0) {
        (**(code **)(param_1[0x57] + 4))(param_1);
      }
      (**(code **)(param_1[0x57] + 8))(param_1);
      *(undefined4 *)(iVar5 + 0xc) = 0;
      goto LAB_0001eb88;
    }
    if (iVar4 != 0) {
      puVar3 = (undefined4 *)*param_1;
      puVar3[5] = 0x30;
      (*(code *)*puVar3)();
      goto LAB_0001eb88;
    }
    FUN_0001ea90();
    FUN_0001e8f0(param_1);
    if (param_1[0x2c] == 0) {
      (**(code **)param_1[0x58])(param_1);
      (**(code **)param_1[0x59])(param_1);
      (**(code **)param_1[0x55])(param_1,0);
    }
    (**(code **)param_1[0x5a])(param_1);
    (**(code **)param_1[0x5b])(param_1,param_1[0x2e]);
    if (*(int *)(iVar5 + 0x1c) < 2) {
      uVar1 = 0;
    }
    else {
      uVar1 = 3;
    }
    (**(code **)param_1[0x56])(param_1,uVar1);
    (**(code **)param_1[0x54])(param_1,0);
    if (param_1[0x2e] == 0) {
      *(undefined4 *)(iVar5 + 0xc) = 1;
      goto LAB_0001eb88;
    }
  }
  *(undefined4 *)(iVar5 + 0xc) = 0;
LAB_0001eb88:
  iVar4 = *(int *)(iVar5 + 0x1c);
  iVar2 = param_1[2];
  *(uint *)(iVar5 + 0x10) = (uint)(iVar4 + -1 == *(int *)(iVar5 + 0x18));
  if (iVar2 != 0) {
    *(int *)(iVar2 + 0xc) = *(int *)(iVar5 + 0x18);
    *(int *)(iVar2 + 0x10) = iVar4;
  }
  return;
}
